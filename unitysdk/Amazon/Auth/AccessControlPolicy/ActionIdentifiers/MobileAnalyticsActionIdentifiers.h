#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_MOBILEANALYTICSACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5B7280)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int MobileAnalyticsActionIdentifiers_TypeDefinitionIndex = 41126;

	class MobileAnalyticsActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetFinancialReports()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MobileAnalyticsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x8F8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllMobileAnalyticsActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MobileAnalyticsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x900, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PutEvents()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MobileAnalyticsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x908, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetReports()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(MobileAnalyticsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x910, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_MOBILEANALYTICSACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
