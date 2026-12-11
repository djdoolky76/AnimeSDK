#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Rect_RectInfo_TypeDefinitionIndex = 17044;

	struct alignas(4) UIStateComponent_Rect_RectInfo
	{
		::System::Boolean isSetRotation; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 pos; // 0x14
		::UnityEngine::Vector3 localEulerAngles; // 0x1C
		::UnityEngine::Vector2 anchorsMax; // 0x28
		::UnityEngine::Vector2 anchorsMin; // 0x30
		::UnityEngine::Vector2 pivot; // 0x38
	};
}
