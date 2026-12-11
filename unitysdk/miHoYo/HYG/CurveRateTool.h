#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_CURVERATETOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA591D60)
#define MIHOYO_HYG_CURVERATETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA591D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CurveRateTool_TypeDefinitionIndex = 25406;

	class CurveRateTool
	{
	public:
		::System::Boolean isCurveWorld; // 0x20
		::System::Boolean _curCurveWorld; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single lerpTime; // 0x24
		::System::Single _curLerpTime; // 0x28
		::System::Single curveRadius; // 0x2C
		::System::Single _curRadius; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CURVERATETOOL__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CURVERATETOOL_UPDATE_OFFSET))(this);
		}
	};
}
