#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Input/ExtraSkeletonSlotId.h"
#include "unitysdk/miHoYo/HYG/Input/HUDLayoutApplier_SlotIdType.h"
#include "unitysdk/miHoYo/HYG/Input/TouchSkeletonSlotId.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_HUDCustomizeSaveData; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_SlotCustomizeData; }

#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_APPLYLAYOUTBYCURRENTMODE_OFFSET UNITYSDK_OFFSET(0x88D6A80)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_APPLYSTOREDLAYOUT_OFFSET UNITYSDK_OFFSET(0x88D6C20)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_AWAKE_OFFSET UNITYSDK_OFFSET(0x88D70C0)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_FINDSLOTDATA_OFFSET UNITYSDK_OFFSET(0x88D6940)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x88D6E90)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x88D6850)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONCONTROLLERUICHANGE_OFFSET UNITYSDK_OFFSET(0x88D7010)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x88D62B0)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x88D6860)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x88D6F30)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_REFRESHLAYOUT_OFFSET UNITYSDK_OFFSET(0x88D7350)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_RESTOREPREFABLAYOUT_OFFSET UNITYSDK_OFFSET(0x88D6660)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_SETALPHARECURSIVE_OFFSET UNITYSDK_OFFSET(0x88D6420)
#define MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER__CTOR_OFFSET UNITYSDK_OFFSET(0x88D6920)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDLayoutApplier_TypeDefinitionIndex = 19606;

	class HUDLayoutApplier : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Input::HUDLayoutApplier_SlotIdType slotIdType; // 0x20
		::miHoYo::HYG::Input::TouchSkeletonSlotId touchSlotId; // 0x24
		::miHoYo::HYG::Input::ExtraSkeletonSlotId extraSlotId; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::CanvasGroup* canvasGroup; // 0x30
		::System::Boolean _isTouchLayoutApplied; // 0x38
		::System::Byte _padding1[0x7];
		::System::Action_1<::System::Object*>* _cachedOnControllerUIChange; // 0x40
		::UnityEngine::Vector2 _initialAnchoredPosition; // 0x48
		::UnityEngine::Vector3 _initialLocalScale; // 0x50
		::System::Single _initialAlpha; // 0x5C
		::UnityEngine::RectTransform* _rectTransform; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void SetAlphaRecursive(::UnityEngine::RectTransform* A729875DF9D84702, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_SETALPHARECURSIVE_OFFSET))(A729875DF9D84702, B1F5523E009FF59F);
		}

		::System::Void RestorePrefabLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_RESTOREPREFABLAYOUT_OFFSET))(this);
		}

		::System::Int32 get_SlotId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_GET_SLOTID_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONDISABLE_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData* FindSlotData(::miHoYo::HYG::Input::PlayerControlConfig_HUDCustomizeSaveData* EDA7E731B35510F0, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_SlotCustomizeData*(*)(::miHoYo::HYG::Input::PlayerControlConfig_HUDCustomizeSaveData*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_FINDSLOTDATA_OFFSET))(EDA7E731B35510F0, F9DDC8252BE69B4E);
		}

		::System::Void ApplyLayoutByCurrentMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_APPLYLAYOUTBYCURRENTMODE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_RectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_GET_RECTTRANSFORM_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONENABLE_OFFSET))(this);
		}

		::System::Void ApplyStoredLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_APPLYSTOREDLAYOUT_OFFSET))(this);
		}

		::System::Void OnControllerUIChange(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_ONCONTROLLERUICHANGE_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_AWAKE_OFFSET))(this);
		}

		::System::Void RefreshLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDLAYOUTAPPLIER_REFRESHLAYOUT_OFFSET))(this);
		}
	};
}
