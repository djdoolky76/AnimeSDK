#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL_GET_ID_OFFSET UNITYSDK_OFFSET(0xD5E34F0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0xD5E34D0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0xD5E34E0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5E3500)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5E3370)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD5E3480)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E3200)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Principal_TypeDefinitionIndex = 41241;

	class Principal : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::Principal** StaticGet_Anonymous()
		{
			return (::Amazon::Auth::AccessControlPolicy::Principal**)Il2CppClass::FromTypeDefinitionIndex(Principal_TypeDefinitionIndex)->GetStaticField(0x2858, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::Principal** StaticGet_AllUsers()
		{
			return (::Amazon::Auth::AccessControlPolicy::Principal**)Il2CppClass::FromTypeDefinitionIndex(Principal_TypeDefinitionIndex)->GetStaticField(0x2860, 2);
		}
		// static const ::System::String* AWS_PROVIDER; // 0x0
		// static const ::System::String* CANONICAL_USER_PROVIDER; // 0x0
		// static const ::System::String* FEDERATED_PROVIDER; // 0x0
		// static const ::System::String* SERVICE_PROVIDER; // 0x0
		// static const ::System::String* ANONYMOUS_PROVIDER; // 0x0
		::System::String* provider; // 0x10
		::System::String* id; // 0x18

		::System::Void _ctor(::System::String* E313137650D60646)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CTOR_OFFSET))(this, E313137650D60646);
		}

		::System::Void _ctor_1(::System::String* B6C1F58957DAAAF5, ::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CTOR_1_OFFSET))(this, B6C1F58957DAAAF5, F91819856C862CCF);
		}

		::System::Void _ctor_2(::System::String* B6C1F58957DAAAF5, ::System::String* F91819856C862CCF, ::System::Boolean B315BDCDDEEF3ACA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CTOR_2_OFFSET))(this, B6C1F58957DAAAF5, F91819856C862CCF, B315BDCDDEEF3ACA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL__CCTOR_OFFSET))();
		}

		::System::String* get_Provider()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL_GET_PROVIDER_OFFSET))(this);
		}

		::System::Void set_Provider(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL_SET_PROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_PRINCIPAL_GET_ID_OFFSET))(this);
		}
	};
}
