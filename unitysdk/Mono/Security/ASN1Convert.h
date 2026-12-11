#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace System { class String; }

#define MONO_SECURITY_ASN1CONVERT_FROMINT32_OFFSET UNITYSDK_OFFSET(0x14117250)
#define MONO_SECURITY_ASN1CONVERT_FROMOID_OFFSET UNITYSDK_OFFSET(0x14112360)
#define MONO_SECURITY_ASN1CONVERT_FROMUNSIGNEDBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x141193E0)
#define MONO_SECURITY_ASN1CONVERT_TODATETIME_OFFSET UNITYSDK_OFFSET(0x14115E20)
#define MONO_SECURITY_ASN1CONVERT_TOINT32_OFFSET UNITYSDK_OFFSET(0x14116DA0)
#define MONO_SECURITY_ASN1CONVERT_TOOID_OFFSET UNITYSDK_OFFSET(0x141136D0)

namespace Mono::Security
{
	inline static constexpr unsigned int ASN1Convert_TypeDefinitionIndex = 58924;

	class ASN1Convert : public ::System::Object
	{
	public:
		static ::Mono::Security::ASN1_BF5F37A58E44FF6B* FromOid(::System::String* ED917E5F4AAFF666)
		{
			return ((::Mono::Security::ASN1_BF5F37A58E44FF6B*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1CONVERT_FROMOID_OFFSET))(ED917E5F4AAFF666);
		}

		static ::System::Int32 ToInt32(::Mono::Security::ASN1_BF5F37A58E44FF6B* BDF72E582C135638)
		{
			return ((::System::Int32(*)(::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1CONVERT_TOINT32_OFFSET))(BDF72E582C135638);
		}

		static ::System::String* ToOid(::Mono::Security::ASN1_BF5F37A58E44FF6B* BDF72E582C135638)
		{
			return ((::System::String*(*)(::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1CONVERT_TOOID_OFFSET))(BDF72E582C135638);
		}

		static ::System::DateTime ToDateTime(::Mono::Security::ASN1_BF5F37A58E44FF6B* E593720934ACDA9A)
		{
			return ((::System::DateTime(*)(::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1CONVERT_TODATETIME_OFFSET))(E593720934ACDA9A);
		}

		static ::Mono::Security::ASN1_BF5F37A58E44FF6B* FromInt32(::System::Int32 E195662459BB85EA)
		{
			return ((::Mono::Security::ASN1_BF5F37A58E44FF6B*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1CONVERT_FROMINT32_OFFSET))(E195662459BB85EA);
		}

		static ::Mono::Security::ASN1_BF5F37A58E44FF6B* FromUnsignedBigInteger(::Il2CppArray<::System::Byte>* E434F43CC1797EF2)
		{
			return ((::Mono::Security::ASN1_BF5F37A58E44FF6B*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1CONVERT_FROMUNSIGNEDBIGINTEGER_OFFSET))(E434F43CC1797EF2);
		}
	};
}
