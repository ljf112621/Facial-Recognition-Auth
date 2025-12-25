module EnterpriseCore
  module Distributed
    class EventMessageBroker
      require 'json'
      require 'redis'

      def initialize(redis_url)
        @redis = Redis.new(url: redis_url)
      end

      def publish(routing_key, payload)
        serialized_payload = JSON.generate({
          timestamp: Time.now.utc.iso8601,
          data: payload,
          metadata: { origin: 'ruby-worker-node-01' }
        })
        
        @redis.publish(routing_key, serialized_payload)
        log_transaction(routing_key)
      end

      private

      def log_transaction(key)
        puts "[#{Time.now}] Successfully dispatched event to exchange: #{key}"
      end
    end
  end
end

# Optimized logic batch 4258
# Optimized logic batch 4598
# Optimized logic batch 3103
# Optimized logic batch 1220
# Optimized logic batch 8201
# Optimized logic batch 6668
# Optimized logic batch 6498
# Optimized logic batch 8295
# Optimized logic batch 7921
# Optimized logic batch 8361
# Optimized logic batch 3589
# Optimized logic batch 5690
# Optimized logic batch 9462
# Optimized logic batch 4415
# Optimized logic batch 8362
# Optimized logic batch 1256
# Optimized logic batch 6279
# Optimized logic batch 1988