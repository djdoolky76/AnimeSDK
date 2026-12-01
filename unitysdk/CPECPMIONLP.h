#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

inline static constexpr unsigned int CPECPMIONLP_TypeDefinitionIndex = 78795;

struct alignas(8) CPECPMIONLP
{
	::System::String* JCCDCAEJIGA; // 0x10
	::MoleMole::EntityHandle BPLDKJCDLNO; // 0x18
	::System::Boolean GPJNPEOODKD; // 0x28
	::System::Boolean NHIJFOCNOLM; // 0x29
	::System::Boolean GGOEFMKLAGI; // 0x2A
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 DKIPLLOLENE; // 0x2C
	::UnityEngine::Quaternion JCHHGMPLING; // 0x38
};
