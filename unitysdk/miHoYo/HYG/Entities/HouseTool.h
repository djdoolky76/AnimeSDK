#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_HOUSETOOL_CANACTIVEINDOOR_OFFSET UNITYSDK_OFFSET(0xB0FA740)
#define MIHOYO_HYG_ENTITIES_HOUSETOOL_CANACTIVEOUTDOOR_OFFSET UNITYSDK_OFFSET(0xB0FA8F0)
#define MIHOYO_HYG_ENTITIES_HOUSETOOL_PLAYCOMPOUTDOORANIMATION_OFFSET UNITYSDK_OFFSET(0xB0FA020)
#define MIHOYO_HYG_ENTITIES_HOUSETOOL_PLAYOPENDOORANIMATION_OFFSET UNITYSDK_OFFSET(0xB0FA280)
#define MIHOYO_HYG_ENTITIES_HOUSETOOL_PLAYOUTDOORANIMATION_OFFSET UNITYSDK_OFFSET(0xB0FA4E0)
#define MIHOYO_HYG_ENTITIES_HOUSETOOL_RESETDOORPOSE_OFFSET UNITYSDK_OFFSET(0xB0FAE30)
#define MIHOYO_HYG_ENTITIES_HOUSETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FA000)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HouseTool_TypeDefinitionIndex = 6324;

	class HouseTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* doorRoot; // 0x20
		::UnityEngine::GameObject* doorRootOpposite; // 0x28
		::UnityEngine::Transform* enterPlayerPos; // 0x30
		::UnityEngine::Transform* outPlayerPos; // 0x38
		::System::Boolean useAnimRoot; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOUSETOOL__CTOR_OFFSET))(this);
		}

		::System::Void PlayCompOutDoorAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOUSETOOL_PLAYCOMPOUTDOORANIMATION_OFFSET))(this);
		}

		::System::Void PlayOpenDoorAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOUSETOOL_PLAYOPENDOORANIMATION_OFFSET))(this);
		}

		::System::Void PlayOutDoorAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOUSETOOL_PLAYOUTDOORANIMATION_OFFSET))(this);
		}

		::System::Boolean CanActiveInDoor(::UnityEngine::Transform* A650A46A0FDF5836)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOUSETOOL_CANACTIVEINDOOR_OFFSET))(this, A650A46A0FDF5836);
		}

		::System::Boolean CanActiveOutDoor(::UnityEngine::Transform* A650A46A0FDF5836)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOUSETOOL_CANACTIVEOUTDOOR_OFFSET))(this, A650A46A0FDF5836);
		}

		::System::Void ResetDoorPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOUSETOOL_RESETDOORPOSE_OFFSET))(this);
		}
	};
}
