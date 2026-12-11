#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_POSITIONDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD49B800)
#define MIHOYO_HYG_UI_POSITIONDATA_SETPOS_OFFSET UNITYSDK_OFFSET(0xD49BA30)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int PositionData_TypeDefinitionIndex = 18673;

	struct alignas(8) PositionData
	{
		::UnityEngine::RectTransform* targetRect; // 0x10
		::UnityEngine::Vector2 pos; // 0x18
		::UnityEngine::Vector2 size; // 0x20
		::UnityEngine::Vector2 anchorsMax; // 0x28
		::UnityEngine::Vector2 anchorsMin; // 0x30
		::UnityEngine::Vector2 pivot; // 0x38
		::System::Single scale; // 0x40

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POSITIONDATA_INIT_OFFSET))(this);
		}

		::System::Void SetPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_POSITIONDATA_SETPOS_OFFSET))(this);
		}
	};
}
