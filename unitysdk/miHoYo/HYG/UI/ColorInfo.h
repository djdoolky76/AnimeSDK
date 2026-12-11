#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

#define MIHOYO_HYG_UI_COLORINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xAE62740)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ColorInfo_TypeDefinitionIndex = 5483;

	struct alignas(4) ColorInfo
	{
		::UnityEngine::Color normal; // 0x10
		::UnityEngine::Color highlighted; // 0x20
		::UnityEngine::Color pressed; // 0x30
		::UnityEngine::Color disabled; // 0x40
		::UnityEngine::Color select; // 0x50

		::UnityEngine::Color GetData(::System::Int32 EABC534E3EA84A2A)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_COLORINFO_GETDATA_OFFSET))(this, EABC534E3EA84A2A);
		}
	};
}
