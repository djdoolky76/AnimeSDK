#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Tween; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class UIAnimationHelper; }
namespace miHoYo::HYG::UI { class UIStateChangeGroup; }

#define MIHOYO_HYG_CHILDANGLEFILTER_ITEMDATA_STOPDT_OFFSET UNITYSDK_OFFSET(0xAE40970)
#define MIHOYO_HYG_CHILDANGLEFILTER_ITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE45680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChildAngleFilter_ItemData_TypeDefinitionIndex = 5416;

	class ChildAngleFilter_ItemData : public ::System::Object
	{
	public:
		::DG::Tweening::Tween* dt; // 0x10
		::miHoYo::HYG::UI::UIStateChangeGroup* stateGroup; // 0x18
		::UnityEngine::Transform* trans3D; // 0x20
		::UnityEngine::Transform* ui; // 0x28
		::miHoYo::HYG::UI::UIAnimationHelper* animationHelper; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_ITEMDATA__CTOR_OFFSET))(this);
		}

		::System::Void StopDT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_ITEMDATA_STOPDT_OFFSET))(this);
		}
	};
}
