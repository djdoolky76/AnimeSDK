#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSCredentials.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace System { class Object; }
namespace System { class String; }

#define AMAZON_RUNTIME_BASICAWSCREDENTIALS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD58B470)
#define AMAZON_RUNTIME_BASICAWSCREDENTIALS_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD58B5F0)
#define AMAZON_RUNTIME_BASICAWSCREDENTIALS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD58B610)
#define AMAZON_RUNTIME_BASICAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD580650)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int BasicAWSCredentials_TypeDefinitionIndex = 41002;

	class BasicAWSCredentials : public ::Amazon::Runtime::AWSCredentials
	{
	public:
		::Amazon::Runtime::ImmutableCredentials* _credentials; // 0x10

		::System::Void _ctor(::System::String* B90F5ADDA1C7387B, ::System::String* AABAB822ECFCFD66)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BASICAWSCREDENTIALS__CTOR_OFFSET))(this, B90F5ADDA1C7387B, AABAB822ECFCFD66);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BASICAWSCREDENTIALS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Amazon::Runtime::ImmutableCredentials* GetCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BASICAWSCREDENTIALS_GETCREDENTIALS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_BASICAWSCREDENTIALS_GETHASHCODE_OFFSET))(this);
		}
	};
}
