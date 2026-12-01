#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

inline static constexpr unsigned int PLPFIMBDABI_TypeDefinitionIndex = 82089;

struct alignas(8) PLPFIMBDABI
{
	::System::Boolean PCNOEEOFEPA; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x14
	::UnityEngine::Quaternion AKGLNEIJBMM; // 0x20
	::UnityEngine::Transform* PNMMNDFPELC; // 0x30
	::GGDFJOBIIIC KDGLIEKCDJB; // 0x38
};
