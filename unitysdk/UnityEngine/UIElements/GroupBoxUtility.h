#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::UIElements { class BaseVisualElementPanel; }
namespace UnityEngine::UIElements { class DetachFromPanelEvent; }
namespace UnityEngine::UIElements { class IGroupBox; }
namespace UnityEngine::UIElements { class IGroupBoxOption; }
namespace UnityEngine::UIElements { class IGroupManager; }

#define UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY_FINDORCREATEGROUPMANAGER_OFFSET UNITYSDK_OFFSET(0x151FDC60)
#define UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY_ONGROUPBOXDETACHEDFROMPANEL_OFFSET UNITYSDK_OFFSET(0x151FDAC0)
#define UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY_ONPANELDESTROYED_OFFSET UNITYSDK_OFFSET(0x151FD980)
#define UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FDB80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GroupBoxUtility_TypeDefinitionIndex = 48760;

	class GroupBoxUtility : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBoxOption*, ::UnityEngine::UIElements::IGroupManager*>** StaticGet_s_GroupOptionManagerCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBoxOption*, ::UnityEngine::UIElements::IGroupManager*>**)Il2CppClass::FromTypeDefinitionIndex(GroupBoxUtility_TypeDefinitionIndex)->GetStaticField(0x21910, 2);
		}
		static ::System::Type** StaticGet_k_GenericGroupBoxType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(GroupBoxUtility_TypeDefinitionIndex)->GetStaticField(0x21918, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBox*, ::UnityEngine::UIElements::IGroupManager*>** StaticGet_s_GroupManagers()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBox*, ::UnityEngine::UIElements::IGroupManager*>**)Il2CppClass::FromTypeDefinitionIndex(GroupBoxUtility_TypeDefinitionIndex)->GetStaticField(0x21920, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Void OnPanelDestroyed(::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY_ONPANELDESTROYED_OFFSET))(F67408ECACB668A2);
		}

		static ::System::Void OnGroupBoxDetachedFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY_ONGROUPBOXDETACHEDFROMPANEL_OFFSET))(E69733F733EB6B08);
		}

		static ::UnityEngine::UIElements::IGroupManager* FindOrCreateGroupManager(::UnityEngine::UIElements::IGroupBox* E852F5D0075E1F89)
		{
			return ((::UnityEngine::UIElements::IGroupManager*(*)(::UnityEngine::UIElements::IGroupBox*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOXUTILITY_FINDORCREATEGROUPMANAGER_OFFSET))(E852F5D0075E1F89);
		}
	};
}
