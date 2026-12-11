#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_AWSTOKEN_GET_EXPIRESAT_OFFSET UNITYSDK_OFFSET(0xD568E80)
#define AMAZON_RUNTIME_AWSTOKEN_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD568E70)
#define AMAZON_RUNTIME_AWSTOKEN_SET_EXPIRESAT_OFFSET UNITYSDK_OFFSET(0xD568EA0)
#define AMAZON_RUNTIME_AWSTOKEN_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD568E60)
#define AMAZON_RUNTIME_AWSTOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD568E90)
#define AMAZON_RUNTIME_AWSTOKEN__CTOR_OFFSET UNITYSDK_OFFSET(0xD568E50)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AWSToken_TypeDefinitionIndex = 40870;

	class AWSToken : public ::System::Object
	{
	public:
		::System::String* _Token_k__BackingField; // 0x10
		::System::Nullable_1<::System::DateTime> _ExpiresAt_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKEN__CTOR_OFFSET))(this);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKEN_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKEN_GET_TOKEN_OFFSET))(this);
		}

		::System::Nullable_1<::System::DateTime> get_ExpiresAt()
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKEN_GET_EXPIRESAT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKEN_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ExpiresAt(::System::Nullable_1<::System::DateTime> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKEN_SET_EXPIRESAT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
