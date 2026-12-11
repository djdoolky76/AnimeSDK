#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_PLANEEDITTOOL_FIXNAME_OFFSET UNITYSDK_OFFSET(0xA38A1D0)
#define MIHOYO_HYG_PLANEEDITTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA38A1A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneEditTool_TypeDefinitionIndex = 24700;

	class PlaneEditTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::AbstractPlaneData* planeData; // 0x20
		::System::Boolean alwaysDrawGizmos; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::CompareFunction planeZTestCompareFunction; // 0x2C
		::System::Single viewDistance; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEEDITTOOL__CTOR_OFFSET))(this);
		}

		::System::Void FixName()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEEDITTOOL_FIXNAME_OFFSET))(this);
		}
	};
}
