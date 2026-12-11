#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/PlayerInputManager_CommandButton.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainer_TagCountEnumerator.h"

class AF2008D5CF2D06C9;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG { class PlayerInputManager_PerformanceBehaviorLock; }
namespace miHoYo::HYG { class PlayerInputManager_UIBehaviorLock; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagCountContainer; }

#define MIHOYO_HYG_PLAYERINPUTMANAGER_ADDUISTATE_OFFSET UNITYSDK_OFFSET(0x892AF50)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x892B880)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_CLEARUISTATES_OFFSET UNITYSDK_OFFSET(0x892A140)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x892A340)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0x892A770)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x892A6C0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETBUTTONUP_OFFSET UNITYSDK_OFFSET(0x892AEA0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETBUTTON_OFFSET UNITYSDK_OFFSET(0x892BF50)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETFISHDELTA_OFFSET UNITYSDK_OFFSET(0x892A0A0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETFIXEDCAMERA_OFFSET UNITYSDK_OFFSET(0x892B460)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETINPUTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x892BEB0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETLEFTAXIS_OFFSET UNITYSDK_OFFSET(0x892A290)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETMOUSEWHEEL_OFFSET UNITYSDK_OFFSET(0x892B3C0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GETRIGHTAXIS_OFFSET UNITYSDK_OFFSET(0x892A000)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ALLEXPLICITUISTATES_OFFSET UNITYSDK_OFFSET(0x892BAD0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ALLLOCKEDBITS_OFFSET UNITYSDK_OFFSET(0x892A260)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKBUTTONS_OFFSET UNITYSDK_OFFSET(0x892B1A0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x892A210)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKLEFTAXIS_OFFSET UNITYSDK_OFFSET(0x892A560)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKRIGHTAXIS_OFFSET UNITYSDK_OFFSET(0x892A910)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISMAINPAGEIDLE_OFFSET UNITYSDK_OFFSET(0x892A200)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ONMAINPAGESTATECHANGED_OFFSET UNITYSDK_OFFSET(0x892A5B0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_PERFORMANCELOCK_OFFSET UNITYSDK_OFFSET(0x892ADE0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_GET_UILOCK_OFFSET UNITYSDK_OFFSET(0x892BCD0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x892B740)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_ISINPUTENABLE_OFFSET UNITYSDK_OFFSET(0x892B1F0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_ISVALIDUISTATE_OFFSET UNITYSDK_OFFSET(0x892AAA0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_ONUPDATEMAINPAGESTATE_OFFSET UNITYSDK_OFFSET(0x892B500)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_REGISTERONALLUISTATESCLEARED_OFFSET UNITYSDK_OFFSET(0x892A600)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_REGISTERONUISTATECOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0x892BCE0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_REMOVEUISTATE_OFFSET UNITYSDK_OFFSET(0x892A960)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETBUTTONSFORLUA_OFFSET UNITYSDK_OFFSET(0x892BE00)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETBUTTONS_OFFSET UNITYSDK_OFFSET(0x892B090)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETFISHDELTA_OFFSET UNITYSDK_OFFSET(0x892A810)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETFIXEDCAMERA_OFFSET UNITYSDK_OFFSET(0x892AC20)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETINPUTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x892BC20)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETLEFTAXIS_OFFSET UNITYSDK_OFFSET(0x892A460)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETMOUSEWHEEL_OFFSET UNITYSDK_OFFSET(0x892BB10)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETPAGECTRLSWITCHES_OFFSET UNITYSDK_OFFSET(0x892B630)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETRIGHTAXIS_OFFSET UNITYSDK_OFFSET(0x892C000)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SETUILOCK_OFFSET UNITYSDK_OFFSET(0x892B9A0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_SET_ISMAINPAGEIDLE_OFFSET UNITYSDK_OFFSET(0x892B3B0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_UNREGISTERONALLUISTATESCLEARED_OFFSET UNITYSDK_OFFSET(0x892AD20)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_UNREGISTERONUISTATECOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0x892B290)
#define MIHOYO_HYG_PLAYERINPUTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x892BA90)
#define MIHOYO_HYG_PLAYERINPUTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x892ADF0)
#define MIHOYO_HYG_PLAYERINPUTMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x892A330)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerInputManager_TypeDefinitionIndex = 19768;

	class PlayerInputManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_UIStateTagRoot()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(PlayerInputManager_TypeDefinitionIndex)->GetStaticField(0x5ED4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_DefaultUIStateTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(PlayerInputManager_TypeDefinitionIndex)->GetStaticField(0x5ED8, 1);
		}
		::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* _onMainPageStateChanged; // 0x18
		::miHoYo::HYG::PlayerInputManager_PerformanceBehaviorLock* _performanceLock; // 0x20
		::miHoYo::HYG::PlayerInputManager_UIBehaviorLock* _uIBehaviorLock; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* _uiStateTagCountContainer; // 0x30
		::miHoYo::HYG::PlayerInputManager_UIBehaviorLock* _pageCtrlLock; // 0x38
		::AF2008D5CF2D06C9* _onAllUIStatesCleared; // 0x40
		::UnityEngine::Vector2 _axisR; // 0x48
		::UnityEngine::Vector2 _fixedCamera; // 0x50
		::UnityEngine::Vector2 _axisL; // 0x58
		::miHoYo::HYG::PlayerInputManager_CommandButton _oldButtons; // 0x60
		::System::Single _mouseWheel; // 0x64
		::System::Boolean _isEnableInput; // 0x68
		::System::Boolean _IsMainPageIdle_k__BackingField; // 0x69
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 _fishHoldDelta; // 0x6C
		::System::Single _inputThreshold; // 0x74
		::miHoYo::HYG::PlayerInputManager_CommandButton _buttons; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER__CCTOR_OFFSET))();
		}

		::UnityEngine::Vector2 GetRightAxis()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETRIGHTAXIS_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetFishDelta()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETFISHDELTA_OFFSET))(this);
		}

		::System::Void ClearUIStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_CLEARUISTATES_OFFSET))(this);
		}

		::System::Boolean get_IsMainPageIdle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISMAINPAGEIDLE_OFFSET))(this);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKED_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetLeftAxis()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETLEFTAXIS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Void SetLeftAxis(::UnityEngine::Vector2 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETLEFTAXIS_OFFSET))(this, B46EDD121193FFAE);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> get_OnMainPageStateChanged()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ONMAINPAGESTATECHANGED_OFFSET))(this);
		}

		::System::Void RegisterOnAllUIStatesCleared(::System::Action* F4E73CB941C0292E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_REGISTERONALLUISTATESCLEARED_OFFSET))(this, F4E73CB941C0292E);
		}

		::System::Boolean GetButtonDown(::miHoYo::HYG::PlayerInputManager_CommandButton B8A2CDB54B80A4B6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlayerInputManager_CommandButton))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETBUTTONDOWN_OFFSET))(this, B8A2CDB54B80A4B6);
		}

		::System::UInt32 get_AllLockedBits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ALLLOCKEDBITS_OFFSET))(this);
		}

		::System::Void EnableInput(::System::Boolean B8C0B7566248079F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_ENABLEINPUT_OFFSET))(this, B8C0B7566248079F);
		}

		::System::Void SetFishDelta(::UnityEngine::Vector2 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETFISHDELTA_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void RemoveUIState(::System::UInt32 EAFE8B38FE3CCB87)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_REMOVEUISTATE_OFFSET))(this, EAFE8B38FE3CCB87);
		}

		::System::Void SetFixedCamera(::UnityEngine::Vector2 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETFIXEDCAMERA_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void UnregisterOnAllUIStatesCleared(::System::Action* F4E73CB941C0292E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_UNREGISTERONALLUISTATESCLEARED_OFFSET))(this, F4E73CB941C0292E);
		}

		::miHoYo::HYG::PlayerInputManager_PerformanceBehaviorLock* get_PerformanceLock()
		{
			return ((::miHoYo::HYG::PlayerInputManager_PerformanceBehaviorLock*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_PERFORMANCELOCK_OFFSET))(this);
		}

		::System::Boolean GetButtonUp(::miHoYo::HYG::PlayerInputManager_CommandButton B8A2CDB54B80A4B6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlayerInputManager_CommandButton))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETBUTTONUP_OFFSET))(this, B8A2CDB54B80A4B6);
		}

		::System::Void AddUIState(::System::UInt32 EAFE8B38FE3CCB87)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_ADDUISTATE_OFFSET))(this, EAFE8B38FE3CCB87);
		}

		::System::Void SetButtons(::miHoYo::HYG::PlayerInputManager_CommandButton A6A511BFA8AB3005)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlayerInputManager_CommandButton))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETBUTTONS_OFFSET))(this, A6A511BFA8AB3005);
		}

		::System::Boolean IsInputEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_ISINPUTENABLE_OFFSET))(this);
		}

		::System::Void UnregisterOnUIStateCountChanged(::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* FCDC16C57C76DE10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_UNREGISTERONUISTATECOUNTCHANGED_OFFSET))(this, FCDC16C57C76DE10);
		}

		::System::Void set_IsMainPageIdle(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SET_ISMAINPAGEIDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetMouseWheel()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETMOUSEWHEEL_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetFixedCamera()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETFIXEDCAMERA_OFFSET))(this);
		}

		::System::Void OnUpdateMainPageState(::System::Boolean FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_ONUPDATEMAINPAGESTATE_OFFSET))(this, FF2A715A4DACEA3A);
		}

		::System::Void SetPageCtrlSwitches(::System::Boolean FBE30265C6EEB496, ::System::Boolean F5E5245F24835D14, ::System::Boolean F016CB68C6422CF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETPAGECTRLSWITCHES_OFFSET))(this, FBE30265C6EEB496, F5E5245F24835D14, F016CB68C6422CF3);
		}

		static ::System::Boolean IsValidUIState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_ISVALIDUISTATE_OFFSET))(E4A1E691C4AF0F81);
		}

		::System::Boolean get_IsLockLeftAxis()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKLEFTAXIS_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_INIT_OFFSET))(this);
		}

		::System::Boolean get_IsLockButtons()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKBUTTONS_OFFSET))(this);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void SetUILock(::System::UInt32 B2712A33F3B58580, ::System::String* F74FBB247E036E91)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETUILOCK_OFFSET))(this, B2712A33F3B58580, F74FBB247E036E91);
		}

		::System::Boolean get_IsLockRightAxis()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ISLOCKRIGHTAXIS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator get_AllExplicitUIStates()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_ALLEXPLICITUISTATES_OFFSET))(this);
		}

		::System::Void SetMouseWheel(::System::Single B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETMOUSEWHEEL_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void SetInputThreshold(::System::Single F5993F8221F57402)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETINPUTTHRESHOLD_OFFSET))(this, F5993F8221F57402);
		}

		::miHoYo::HYG::PlayerInputManager_UIBehaviorLock* get_UILock()
		{
			return ((::miHoYo::HYG::PlayerInputManager_UIBehaviorLock*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GET_UILOCK_OFFSET))(this);
		}

		::System::Void RegisterOnUIStateCountChanged(::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* FCDC16C57C76DE10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_REGISTERONUISTATECOUNTCHANGED_OFFSET))(this, FCDC16C57C76DE10);
		}

		::System::Void SetButtonsForLua(::System::Int32 A6A511BFA8AB3005)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETBUTTONSFORLUA_OFFSET))(this, A6A511BFA8AB3005);
		}

		::System::Single GetInputThreshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETINPUTTHRESHOLD_OFFSET))(this);
		}

		::System::Boolean GetButton(::miHoYo::HYG::PlayerInputManager_CommandButton B8A2CDB54B80A4B6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlayerInputManager_CommandButton))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_GETBUTTON_OFFSET))(this, B8A2CDB54B80A4B6);
		}

		::System::Void SetRightAxis(::UnityEngine::Vector2 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_SETRIGHTAXIS_OFFSET))(this, B46EDD121193FFAE);
		}
	};
}
