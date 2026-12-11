#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ROUTE53ACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F7810)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int Route53ActionIdentifiers_TypeDefinitionIndex = 41298;

	class Route53ActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListHostedZones()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25B0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateHostedZone()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25B8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllRoute53Actions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25C0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListResourceRecordSets()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25C8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetHostedZone()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25D0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ChangeResourceRecordSets()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25D8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetChange()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25E0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteHostedZone()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(Route53ActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x25E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ROUTE53ACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
