#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOGHCPCLLGL.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PinballPaddleData_TypeDefinitionIndex = 53988;

	struct alignas(4) PinballPaddleData
	{
		::FOGHCPCLLGL PaddleSide; // 0x10
		::UnityEngine::Vector3 EjectPivotLocalPosition; // 0x14
	};
}
