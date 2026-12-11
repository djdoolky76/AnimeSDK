#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_MARKETPLACEMANAGEMENTPORTALACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD628BB0)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int MarketplaceManagementPortalActionIdentifiers_TypeDefinitionIndex = 41457;

	class MarketplaceManagementPortalActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_viewSupport()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceManagementPortalActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2228, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_viewReports()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceManagementPortalActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2230, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_uploadFiles()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceManagementPortalActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2238, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllMarketplaceManagementPortalActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceManagementPortalActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2240, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_viewMarketing()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceManagementPortalActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2248, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_MARKETPLACEMANAGEMENTPORTALACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
