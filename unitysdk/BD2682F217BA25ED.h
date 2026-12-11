#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BD2682F217BA25ED_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAA52190)

inline static constexpr unsigned int BD2682F217BA25ED_TypeDefinitionIndex = 3852;

struct alignas(4) BD2682F217BA25ED
{
	::UnityEngine::Vector2 AEFE969D500272CE; // 0x10
	::UnityEngine::Vector3 BC2983CECF0CB87A; // 0x18
	::System::Boolean B6775F394CA65F3B; // 0x24

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD2682F217BA25ED_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
