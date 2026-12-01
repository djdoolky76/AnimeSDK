#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAAGMLMFLOB.h"
#include "unitysdk/IMBPIHIKNHI.h"
#include "unitysdk/IMIMELMGLKH.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BIEMMMKIJGH;
class KGAEGGJLLHK;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER_CONTEXT_GETEFFECTIVEITEMID_OFFSET UNITYSDK_OFFSET(0x13E3E9F0)
#define MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13E3EB20)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovItemInfoWidgetController_Context_TypeDefinitionIndex = 59799;

	class UIZenkovItemInfoWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OFIKNGFFHBL* EquipTargetKovBagIndex; // 0x28
		::UnityEngine::Transform* OverrideTransform; // 0x30
		::System::Action_2<::System::Action*, ::System::Func_1<::System::Boolean>*>* BeforeEquipAction; // 0x38
		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* MenuBlackList; // 0x40
		::System::Func_1<::System::Boolean>* OnCancelRequested; // 0x48
		::System::String* ForbidAccessJumpTipKey; // 0x50
		::System::Func_1<::System::Boolean>* IsSourceCurrent; // 0x58
		::System::Func_4<::OFIKNGFFHBL*, ::OFIKNGFFHBL*, ::System::Action*, ::System::Boolean>* TryEquipTacticalItem; // 0x60
		::OFIKNGFFHBL* KovBagIndex; // 0x68
		::System::Action* OnClose; // 0x70
		::KGAEGGJLLHK* DisplayItemSnapshot; // 0x78
		::System::Func_1<::System::Boolean>* IsDisplayCurrent; // 0x80
		::System::Boolean PenetrateClose; // 0x88
		::System::Boolean OverrideShowGetMethodButton; // 0x89
		::System::Boolean HideOperateButtons; // 0x8A
		::System::Boolean SkipRefreshAnimation; // 0x8B
		::IMBPIHIKNHI FadeInFrom; // 0x8C
		::IMIMELMGLKH ZenkovPageType; // 0x90
		::System::Boolean ForceShowLevel; // 0x94
		::System::Boolean ForceShowExplanation; // 0x95
		::System::Boolean IsInSearchMode; // 0x96
		::System::Byte _padding0[0x1];
		::System::Int32 EquipTargetBagType; // 0x98
		::System::Int32 SearchContainerBagId; // 0x9C
		::System::Int32 ItemId; // 0xA0
		::System::Int32 AvatarId; // 0xA4
		::UnityEngine::Vector2 WidgetPivot; // 0xA8
		::GAAGMLMFLOB Scenario; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Int32 GetEffectiveItemId(::BIEMMMKIJGH* kovData)
		{
			return ((::System::Int32(*)(::PVOID, ::BIEMMMKIJGH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMINFOWIDGETCONTROLLER_CONTEXT_GETEFFECTIVEITEMID_OFFSET))(this, kovData);
		}
	};
}
