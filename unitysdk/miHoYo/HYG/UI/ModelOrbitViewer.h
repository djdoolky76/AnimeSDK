#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class BaseEventData; }

#define MIHOYO_HYG_UI_MODELORBITVIEWER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC7B0850)
#define MIHOYO_HYG_UI_MODELORBITVIEWER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xC7B0F90)
#define MIHOYO_HYG_UI_MODELORBITVIEWER_SETUPPIVOT_OFFSET UNITYSDK_OFFSET(0xC7B08F0)
#define MIHOYO_HYG_UI_MODELORBITVIEWER__CTOR_OFFSET UNITYSDK_OFFSET(0xC7B1450)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ModelOrbitViewer_TypeDefinitionIndex = 14282;

	class ModelOrbitViewer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single rotationSpeed; // 0x20
		::System::Single minPitch; // 0x24
		::System::Single maxPitch; // 0x28
		::System::Single _yaw; // 0x2C
		::System::Single _pitch; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _pivotObject; // 0x38
		::UnityEngine::Vector3 _originalModelPosition; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MODELORBITVIEWER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MODELORBITVIEWER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MODELORBITVIEWER_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void SetupPivot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MODELORBITVIEWER_SETUPPIVOT_OFFSET))(this);
		}
	};
}
