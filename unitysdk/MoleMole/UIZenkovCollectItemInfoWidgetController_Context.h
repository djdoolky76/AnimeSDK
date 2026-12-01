#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAAGMLMFLOB.h"
#include "unitysdk/IMBPIHIKNHI.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BIEMMMKIJGH;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVCOLLECTITEMINFOWIDGETCONTROLLER_CONTEXT_GETEFFECTIVEITEMID_OFFSET UNITYSDK_OFFSET(0x1A4D2ED0)
#define MOLEMOLE_UIZENKOVCOLLECTITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D3000)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovCollectItemInfoWidgetController_Context_TypeDefinitionIndex = 88904;

	class UIZenkovCollectItemInfoWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OFIKNGFFHBL* KovBagIndex; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* MenuBlackList; // 0x30
		::System::Action* OnClose; // 0x38
		::OFIKNGFFHBL* EquipTargetKovBagIndex; // 0x40
		::UnityEngine::Transform* OverrideTransform; // 0x48
		::System::Int32 EquipTargetBagType; // 0x50
		::System::Boolean PenetrateClose; // 0x54
		::System::Boolean HideOperateButtons; // 0x55
		::System::Boolean IsInSearchMode; // 0x56
		::System::Boolean ForceShowExplanation; // 0x57
		::System::Boolean ForceShowLevel; // 0x58
		::System::Boolean OverrideShowGetMethodButton; // 0x59
		::System::Byte _padding0[0x2];
		::System::Int32 AvatarId; // 0x5C
		::IMBPIHIKNHI FadeInFrom; // 0x60
		::UnityEngine::Vector2 WidgetPivot; // 0x64
		::System::Int32 ItemId; // 0x6C
		::System::Int32 SearchContainerBagId; // 0x70
		::GAAGMLMFLOB Scenario; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Int32 GetEffectiveItemId(::BIEMMMKIJGH* kovData)
		{
			return ((::System::Int32(*)(::PVOID, ::BIEMMMKIJGH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTITEMINFOWIDGETCONTROLLER_CONTEXT_GETEFFECTIVEITEMID_OFFSET))(this, kovData);
		}
	};
}
