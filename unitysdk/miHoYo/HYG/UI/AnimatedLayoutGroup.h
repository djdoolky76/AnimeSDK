#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class ScrollRect; }

#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_AWAKE_OFFSET UNITYSDK_OFFSET(0xC937570)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_MOVETOITEM_OFFSET UNITYSDK_OFFSET(0xC938800)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xC937840)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC9379E0)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xC939650)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xC939800)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_SNAPTOCLOSESTITEM_OFFSET UNITYSDK_OFFSET(0xC938F70)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_UPDATEALLITEMSANIMATION_OFFSET UNITYSDK_OFFSET(0xC938480)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_UPDATEITEMANIMATION_OFFSET UNITYSDK_OFFSET(0xC937B80)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC938460)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_0_OFFSET UNITYSDK_OFFSET(0xC9378F0)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_1_OFFSET UNITYSDK_OFFSET(0xC939790)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_2_OFFSET UNITYSDK_OFFSET(0xC937750)
#define MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_3_OFFSET UNITYSDK_OFFSET(0xC9397C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AnimatedLayoutGroup_TypeDefinitionIndex = 14936;

	class AnimatedLayoutGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _snapVelocityThreshold; // 0x20
		::System::Single _snapDuration; // 0x24
		::UnityEngine::UI::ScrollRect* _scroller; // 0x28
		::System::Boolean _isDragging; // 0x30
		::System::Boolean _canSnap; // 0x31

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_AWAKE_OFFSET))(this);
		}

		::System::Single _MoveToItem_b__13_2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_2_OFFSET))(this);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Single _MoveToItem_b__13_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_0_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONDESTROY_OFFSET))(this);
		}

		::System::Void UpdateItemAnimation(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6, ::System::Boolean F5C81BA5D564133C, ::UnityEngine::RectTransform* AB1E658AC250A521)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Boolean, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_UPDATEITEMANIMATION_OFFSET))(this, BFADF3D8BE4A3DE6, F5C81BA5D564133C, AB1E658AC250A521);
		}

		::System::Void UpdateAllItemsAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_UPDATEALLITEMSANIMATION_OFFSET))(this);
		}

		::System::Void MoveToItem(::UnityEngine::RectTransform* A635C6FCE2AA1900, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_MOVETOITEM_OFFSET))(this, A635C6FCE2AA1900, AFD5C6E23FE127FA);
		}

		::System::Void SnapToClosestItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_SNAPTOCLOSESTITEM_OFFSET))(this);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void _MoveToItem_b__13_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _MoveToItem_b__13_3(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP__MOVETOITEM_B__13_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnValueChanged(::UnityEngine::Vector2 BEBF51E3908005D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATEDLAYOUTGROUP_ONVALUECHANGED_OFFSET))(this, BEBF51E3908005D4);
		}
	};
}
