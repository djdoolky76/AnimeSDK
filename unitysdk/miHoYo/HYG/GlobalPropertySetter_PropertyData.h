#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalPropertySetter_PropertyData_TypeDefinitionIndex = 19951;

	struct alignas(4) GlobalPropertySetter_PropertyData
	{
		::System::Boolean boolValue; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single floatValue; // 0x14
		::UnityEngine::Color colorValue; // 0x18
		::UnityEngine::Vector4 vectorValue; // 0x28
	};
}
