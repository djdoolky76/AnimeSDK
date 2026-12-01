#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }

inline static constexpr unsigned int GEGECJOFFMB_TypeDefinitionIndex = 49121;

struct alignas(8) GEGECJOFFMB
{
	::System::Boolean NENBINOINBM; // 0x10
	::System::Byte _padding0[0x7];
	::MoleMole::Cameras::ScopedOverShoulderCamera* OIOGEIDGMIF; // 0x18
	::System::Single GFJDLDPCLDJ; // 0x20
	::UnityEngine::Quaternion FFAONDKONPE; // 0x24
};
