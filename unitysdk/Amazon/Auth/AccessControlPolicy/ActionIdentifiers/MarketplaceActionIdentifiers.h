#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_MARKETPLACEACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD626450)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int MarketplaceActionIdentifiers_TypeDefinitionIndex = 41446;

	class MarketplaceActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllMarketplaceActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2208, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ViewSubscriptions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2210, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_Unsubscribe()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2218, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_Subscribe()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MarketplaceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2220, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_MARKETPLACEACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
