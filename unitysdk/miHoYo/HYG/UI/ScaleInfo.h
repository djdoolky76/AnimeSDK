#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_UI_SCALEINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0x98A6F40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ScaleInfo_TypeDefinitionIndex = 22003;

	struct alignas(4) ScaleInfo
	{
		::System::Single normal; // 0x10
		::System::Single highlighted; // 0x14
		::System::Single pressed; // 0x18
		::System::Single disabled; // 0x1C
		::System::Single select; // 0x20
		::System::Single timer; // 0x24

		::UnityEngine::Vector3 GetData(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCALEINFO_GETDATA_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
