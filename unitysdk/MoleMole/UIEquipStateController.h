#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIMonoController.h"

class BLPGOKHGFGE;
class LLCDNGJDBDO;
namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIEQUIPSTATECONTROLLER_GET_CURITEMDATA_OFFSET UNITYSDK_OFFSET(0x19CBA040)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_HIDEBTNS_OFFSET UNITYSDK_OFFSET(0x19CAFBF0)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x19CBA050)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_REALDELETE_OFFSET UNITYSDK_OFFSET(0x19CBAB70)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_REFRESHTOGGLESTATE_OFFSET UNITYSDK_OFFSET(0x19CBAFA0)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_SETITEMDATA_OFFSET UNITYSDK_OFFSET(0x19CAFA90)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_SETONITEMDATANULLHIDEBTNS_OFFSET UNITYSDK_OFFSET(0x19CBAF50)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_TOGGLEDELETE_OFFSET UNITYSDK_OFFSET(0x19CBA810)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_TOGGLELOCK_OFFSET UNITYSDK_OFFSET(0x19CBA3B0)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER_TRIGGERTOGGLEAUDIO_OFFSET UNITYSDK_OFFSET(0x19CBAD50)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19CBC800)
#define MOLEMOLE_UIEQUIPSTATECONTROLLER___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x19CBC8B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIEquipStateController_TypeDefinitionIndex = 50711;

	class UIEquipStateController : public ::MoleMole::UIMonoController
	{
	public:
		::UnityEngine::UI::Extension::UIButtonEx* LockSwitchBtn; // 0x80
		::UnityEngine::UI::Extension::UIButtonEx* DeleteBtn; // 0x88
		::UnityEngine::GameObject* LockSwitchLock; // 0x90
		::UnityEngine::GameObject* LockSwitchUnLock; // 0x98
		::UnityEngine::UI::Image* LockSwitchLockImage; // 0xA0
		::UnityEngine::UI::Image* LockSwitchUnLockImage; // 0xA8
		::UnityEngine::GameObject* DeleteLock; // 0xB0
		::UnityEngine::GameObject* DeleteUnLock; // 0xB8
		::UnityEngine::UI::Image* DeleteLockImage; // 0xC0
		::UnityEngine::UI::Image* DeleteUnLockImage; // 0xC8
		::UnityEngine::UI::Extension::UILocalizationText* LockSwitchConsoleTipText; // 0xD0
		::UnityEngine::UI::Extension::UILocalizationText* DeleteConsoleTipText; // 0xD8
		::System::Boolean EnableLockControl; // 0xE0
		::System::Boolean EnableDelControl; // 0xE1
		::System::Byte _padding0[0x6];
		::LLCDNGJDBDO* _curItemData; // 0xE8
		::System::Action* stateChangeAction; // 0xF0
		::System::Boolean _OnItemDataNullHideBtns; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER__CTOR_OFFSET))(this);
		}

		::LLCDNGJDBDO* get_CurItemData()
		{
			return ((::LLCDNGJDBDO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_GET_CURITEMDATA_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_ONAWAKE_OFFSET))(this);
		}

		::System::Void ToggleLock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_TOGGLELOCK_OFFSET))(this);
		}

		::System::Void ToggleDelete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_TOGGLEDELETE_OFFSET))(this);
		}

		::System::Void RealDelete(::BLPGOKHGFGE* equip, ::System::Boolean isNoShowTips)
		{
			return ((::System::Void(*)(::PVOID, ::BLPGOKHGFGE*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_REALDELETE_OFFSET))(this, equip, isNoShowTips);
		}

		::System::Void TriggerToggleAudio(::System::Boolean isLock)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_TRIGGERTOGGLEAUDIO_OFFSET))(this, isLock);
		}

		::System::Void SetOnItemDataNullHideBtns(::System::Boolean state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_SETONITEMDATANULLHIDEBTNS_OFFSET))(this, state);
		}

		::System::Void RefreshToggleState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_REFRESHTOGGLESTATE_OFFSET))(this);
		}

		::System::Void SetItemData(::LLCDNGJDBDO* itemData, ::System::Action* changeAction)
		{
			return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_SETITEMDATA_OFFSET))(this, itemData, changeAction);
		}

		::System::Void HideBtns()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER_HIDEBTNS_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPSTATECONTROLLER___BASE_ONAWAKE_OFFSET))(this);
		}
	};
}
