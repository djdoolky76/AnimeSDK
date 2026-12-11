#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Input { class UINavigation; }
namespace miHoYo::HYG::Input { class UINavigationNormalScroll; }

#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_ADDITEMCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xCC5C990)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_GETNAVINODE_OFFSET UNITYSDK_OFFSET(0xCC5D480)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_ISITEMEXIST_OFFSET UNITYSDK_OFFSET(0xCC5D320)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_ISVAILDCHILD_OFFSET UNITYSDK_OFFSET(0xCC5CA40)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCC5D1A0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_REFRESH_OFFSET UNITYSDK_OFFSET(0xCC5CC10)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_SCROLLTO_1_OFFSET UNITYSDK_OFFSET(0xCC5D3E0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_SCROLLTO_OFFSET UNITYSDK_OFFSET(0xCC5D050)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_SETSCROLLPROGRESS_OFFSET UNITYSDK_OFFSET(0xCC5D270)
#define MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5D0F0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINavigationLayoutGroupScroll_TypeDefinitionIndex = 15778;

	class UINavigationLayoutGroupScroll : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _autoRebuildOnChildChange; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::UINavigation*>* _naviNodes; // 0x28
		::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* _onItemChange; // 0x30
		::miHoYo::HYG::Input::UINavigationNormalScroll* _owner; // 0x38
		::System::Int32 _prevNaviCount; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL__CTOR_OFFSET))(this);
		}

		::System::Void AddItemChangeEvent(::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>* B571B746895CD031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::miHoYo::HYG::Input::UINavigation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_ADDITEMCHANGEEVENT_OFFSET))(this, B571B746895CD031);
		}

		::System::Boolean IsVaildChild(::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_ISVAILDCHILD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_REFRESH_OFFSET))(this);
		}

		::System::Void ScrollTo(::UnityEngine::RectTransform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_SCROLLTO_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_LATEUPDATE_OFFSET))(this);
		}

		::System::Void SetScrollProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_SETSCROLLPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Boolean IsItemExist(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_ISITEMEXIST_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ScrollTo_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_SCROLLTO_1_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::Input::UINavigation* GetNaviNode(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::Input::UINavigation*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONLAYOUTGROUPSCROLL_GETNAVINODE_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
