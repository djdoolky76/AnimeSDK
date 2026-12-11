#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_COPY_OFFSET UNITYSDK_OFFSET(0xD58B700)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD58B890)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD58B770)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_ACCESSKEY_OFFSET UNITYSDK_OFFSET(0xD58BB60)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD58BB90)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_SECRETKEY_OFFSET UNITYSDK_OFFSET(0xD58B6F0)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD58B6A0)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_USETOKEN_OFFSET UNITYSDK_OFFSET(0xD58BB70)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_ACCESSKEY_OFFSET UNITYSDK_OFFSET(0xD58B6C0)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD58B6B0)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_SECRETKEY_OFFSET UNITYSDK_OFFSET(0xD58BB50)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD58B690)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD54DDF0)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD58B760)
#define AMAZON_RUNTIME_IMMUTABLECREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD58B6D0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ImmutableCredentials_TypeDefinitionIndex = 41003;

	class ImmutableCredentials : public ::System::Object
	{
	public:
		::System::String* _Token_k__BackingField; // 0x10
		::System::String* _SecretKey_k__BackingField; // 0x18
		::System::String* _AccountId_k__BackingField; // 0x20
		::System::String* _AccessKey_k__BackingField; // 0x28

		::System::Void _ctor(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* A4C19CAA06F8B520, ::System::String* E313137650D60646)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS__CTOR_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A4C19CAA06F8B520, E313137650D60646);
		}

		::System::Void _ctor_1(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS__CTOR_1_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A4C19CAA06F8B520);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS__CTOR_2_OFFSET))(this);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_TOKEN_OFFSET))(this);
		}

		::System::Void set_AccountId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_ACCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AccessKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_ACCESSKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SecretKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_SECRETKEY_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* Copy()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_COPY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_SecretKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_SET_SECRETKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AccessKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_ACCESSKEY_OFFSET))(this);
		}

		::System::Boolean get_UseToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_USETOKEN_OFFSET))(this);
		}

		::System::String* get_AccountId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_IMMUTABLECREDENTIALS_GET_ACCOUNTID_OFFSET))(this);
		}
	};
}
