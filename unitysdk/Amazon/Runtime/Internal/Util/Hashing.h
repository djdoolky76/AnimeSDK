#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHING_COMBINEHASHESINTERNAL_OFFSET UNITYSDK_OFFSET(0xD5F0C90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHING_COMBINEHASHES_OFFSET UNITYSDK_OFFSET(0xD5F0DE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHING_HASH_OFFSET UNITYSDK_OFFSET(0xD5F0CA0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Hashing_TypeDefinitionIndex = 41269;

	class Hashing : public ::System::Object
	{
	public:
		static ::System::Int32 CombineHashesInternal(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHING_COMBINEHASHESINTERNAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Int32 Hash(::Il2CppArray<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHING_HASH_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 CombineHashes(::Il2CppArray<::System::Int32>* F17FA9CE79599EC2)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHING_COMBINEHASHES_OFFSET))(F17FA9CE79599EC2);
		}
	};
}
