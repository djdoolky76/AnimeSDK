#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOKFPOHPJFF_AHMGFPGIEAM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/ScreenOrientation.h"

namespace UnityEngine::InputSystem { class AttitudeSensor; }

inline static constexpr unsigned int FOKFPOHPJFF_JCCEALPEFAC_TypeDefinitionIndex = 65154;

struct alignas(8) FOKFPOHPJFF_JCCEALPEFAC
{
	::UnityEngine::InputSystem::AttitudeSensor* IHHNHMENHKA; // 0x10
	::UnityEngine::Quaternion GANEDAFFANI; // 0x18
	::System::Double IFGCDPDKHGG; // 0x28
	::System::Double OHPDLJPMLMO; // 0x30
	::System::UInt32 KKIBDFGEBBG; // 0x38
	::System::UInt32 PKIPLIBHJEB; // 0x3C
	::UnityEngine::ScreenOrientation CACLAKIAAGN; // 0x40
	::System::Boolean MDKBMOKKMLK; // 0x44
	::System::Byte _padding0[0x3];
	::FOKFPOHPJFF_AHMGFPGIEAM AFOFPABIDKL; // 0x48
};
