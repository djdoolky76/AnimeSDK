#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ImmutableCredentials.h"
#include "unitysdk/System/DateTime.h"

namespace System { class Object; }
namespace System { class String; }

#define AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_COPY_OFFSET UNITYSDK_OFFSET(0xD56EA10)
#define AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD56E670)
#define AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD56E460)
#define AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_GET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD56EA00)
#define AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_SET_EXPIRATION_OFFSET UNITYSDK_OFFSET(0xD56E660)
#define AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD56E5F0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AssumeRoleImmutableCredentials_TypeDefinitionIndex = 40903;

	class AssumeRoleImmutableCredentials : public ::Amazon::Runtime::ImmutableCredentials
	{
	public:
		::System::DateTime _Expiration_k__BackingField; // 0x30

		::System::Void _ctor(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* A4C19CAA06F8B520, ::System::DateTime A7C657FDA5B3E7ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS__CTOR_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A4C19CAA06F8B520, A7C657FDA5B3E7ED);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_Expiration(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_SET_EXPIRATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::DateTime get_Expiration()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_GET_EXPIRATION_OFFSET))(this);
		}

		::Amazon::Runtime::AssumeRoleImmutableCredentials* Copy()
		{
			return ((::Amazon::Runtime::AssumeRoleImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEIMMUTABLECREDENTIALS_COPY_OFFSET))(this);
		}
	};
}
