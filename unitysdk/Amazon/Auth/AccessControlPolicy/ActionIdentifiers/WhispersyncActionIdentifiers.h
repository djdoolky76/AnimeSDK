#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_WHISPERSYNCACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD616020)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int WhispersyncActionIdentifiers_TypeDefinitionIndex = 41396;

	class WhispersyncActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetDatamapUpdates()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(WhispersyncActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2840, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllWhispersyncActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(WhispersyncActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2848, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PatchDatamapUpdates()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(WhispersyncActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2850, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_WHISPERSYNCACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
