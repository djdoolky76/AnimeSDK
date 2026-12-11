#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraGizmosCat.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"

#define MIHOYO_HYG_DITHERSHAPECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AD8A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DitherShapeConfig_TypeDefinitionIndex = 6166;

	class DitherShapeConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::PhyEntityFilter filter; // 0x10
		::miHoYo::HYG::HYGCamera::CameraGizmosCat GizmosCat; // 0x14
		::UnityEngine::Color GizmosColor; // 0x18
		::System::Single GizmosDuration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERSHAPECONFIG__CTOR_OFFSET))(this);
		}
	};
}
