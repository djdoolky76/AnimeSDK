#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ImmutableCredentials.h"
#include "unitysdk/System/DateTime.h"

namespace System { class Object; }
namespace System { class String; }

#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_COPY_OFFSET UNITYSDK_OFFSET(0xD632450)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD6326F0)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_FROMJSON_OFFSET UNITYSDK_OFFSET(0xD620E20)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD632510)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_GET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6327A0)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_GET_SUBJECT_OFFSET UNITYSDK_OFFSET(0xD632440)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_SET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6327B0)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_SET_SUBJECT_OFFSET UNITYSDK_OFFSET(0xD632430)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_TOJSON_OFFSET UNITYSDK_OFFSET(0xD621EC0)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD632400)
#define AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6324D0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SAMLImmutableCredentials_TypeDefinitionIndex = 41481;

	class SAMLImmutableCredentials : public ::Amazon::Runtime::ImmutableCredentials
	{
	public:
		// static const ::System::String* AccessKeyProperty; // 0x0
		// static const ::System::String* SecretKeyProperty; // 0x0
		// static const ::System::String* TokenProperty; // 0x0
		// static const ::System::String* ExpiresProperty; // 0x0
		// static const ::System::String* SubjectProperty; // 0x0
		::System::String* _Subject_k__BackingField; // 0x30
		::System::DateTime _Expires_k__BackingField; // 0x38

		::System::Void _ctor(::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A, ::System::DateTime BE1FDF578D2417CA, ::System::String* EC1D53C88FC3D74E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ImmutableCredentials*, ::System::DateTime, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS__CTOR_OFFSET))(this, FA6700F80303945A, BE1FDF578D2417CA, EC1D53C88FC3D74E);
		}

		::System::Void _ctor_1(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* A4C19CAA06F8B520, ::System::DateTime BE1FDF578D2417CA, ::System::String* EC1D53C88FC3D74E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::DateTime, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS__CTOR_1_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A4C19CAA06F8B520, BE1FDF578D2417CA, EC1D53C88FC3D74E);
		}

		static ::Amazon::Runtime::SAMLImmutableCredentials* FromJson(::System::String* A218E90267692F4A)
		{
			return ((::Amazon::Runtime::SAMLImmutableCredentials*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_FROMJSON_OFFSET))(A218E90267692F4A);
		}

		::System::Void set_Subject(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_SET_SUBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Subject()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_GET_SUBJECT_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* Copy()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_COPY_OFFSET))(this);
		}

		::System::String* ToJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_TOJSON_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::DateTime get_Expires()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_GET_EXPIRES_OFFSET))(this);
		}

		::System::Void set_Expires(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SAMLIMMUTABLECREDENTIALS_SET_EXPIRES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
