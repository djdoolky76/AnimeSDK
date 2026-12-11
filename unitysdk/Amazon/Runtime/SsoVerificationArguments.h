#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GETSSOSIGNINMESSAGE_OFFSET UNITYSDK_OFFSET(0xD600580)
#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GET_USERCODE_OFFSET UNITYSDK_OFFSET(0xD600540)
#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GET_VERIFICATIONURICOMPLETE_OFFSET UNITYSDK_OFFSET(0xD600550)
#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GET_VERIFICATIONURI_OFFSET UNITYSDK_OFFSET(0xD6006B0)
#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_SET_USERCODE_OFFSET UNITYSDK_OFFSET(0xD600570)
#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_SET_VERIFICATIONURICOMPLETE_OFFSET UNITYSDK_OFFSET(0xD600560)
#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_SET_VERIFICATIONURI_OFFSET UNITYSDK_OFFSET(0xD6006D0)
#define AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6006C0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SsoVerificationArguments_TypeDefinitionIndex = 41333;

	class SsoVerificationArguments : public ::System::Object
	{
	public:
		::System::String* _VerificationUriComplete_k__BackingField; // 0x10
		::System::String* _VerificationUri_k__BackingField; // 0x18
		::System::String* _UserCode_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS__CTOR_OFFSET))(this);
		}

		::System::String* get_UserCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GET_USERCODE_OFFSET))(this);
		}

		::System::String* get_VerificationUriComplete()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GET_VERIFICATIONURICOMPLETE_OFFSET))(this);
		}

		::System::Void set_VerificationUriComplete(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_SET_VERIFICATIONURICOMPLETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UserCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_SET_USERCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetSsoSigninMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GETSSOSIGNINMESSAGE_OFFSET))(this);
		}

		::System::String* get_VerificationUri()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_GET_VERIFICATIONURI_OFFSET))(this);
		}

		::System::Void set_VerificationUri(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOVERIFICATIONARGUMENTS_SET_VERIFICATIONURI_OFFSET))(this, E195662459BB85EA);
		}
	};
}
