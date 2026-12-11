#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_SECURITYTOKENSERVICEACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD56F140)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int SecurityTokenServiceActionIdentifiers_TypeDefinitionIndex = 40905;

	class SecurityTokenServiceActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllSecurityTokenServiceActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SecurityTokenServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xD60, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AssumeRole()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SecurityTokenServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xD68, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetFederationToken()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SecurityTokenServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xD70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_SECURITYTOKENSERVICEACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
