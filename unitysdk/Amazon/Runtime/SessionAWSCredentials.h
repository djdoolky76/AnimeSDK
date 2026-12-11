#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSCredentials.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace System { class Object; }
namespace System { class String; }

#define AMAZON_RUNTIME_SESSIONAWSCREDENTIALS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD644460)
#define AMAZON_RUNTIME_SESSIONAWSCREDENTIALS_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD644430)
#define AMAZON_RUNTIME_SESSIONAWSCREDENTIALS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD6445E0)
#define AMAZON_RUNTIME_SESSIONAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD644660)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SessionAWSCredentials_TypeDefinitionIndex = 41511;

	class SessionAWSCredentials : public ::Amazon::Runtime::AWSCredentials
	{
	public:
		::Amazon::Runtime::ImmutableCredentials* _lastCredentials; // 0x10

		::System::Void _ctor(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SESSIONAWSCREDENTIALS__CTOR_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A4C19CAA06F8B520);
		}

		::Amazon::Runtime::ImmutableCredentials* GetCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SESSIONAWSCREDENTIALS_GETCREDENTIALS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SESSIONAWSCREDENTIALS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SESSIONAWSCREDENTIALS_GETHASHCODE_OFFSET))(this);
		}
	};
}
