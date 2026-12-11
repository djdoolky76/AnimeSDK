#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }

inline static constexpr unsigned int E3BD330ED3C78259_B46F1641460CCCA1_TypeDefinitionIndex = 22682;

struct alignas(8) E3BD330ED3C78259_B46F1641460CCCA1
{
	::UnityEngine::GameObject* E7E1D729CC00DAC9; // 0x10
	::System::UInt32 E6AA0B4C3B367043; // 0x18
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::UGC::Region::RegionId BD94EAF928778664; // 0x20
	::System::Boolean E6B76E4E056B1DF3; // 0x28
	::System::Byte _padding1[0x7];
	::Il2CppArray<::UnityEngine::Renderer*>* B1061DDD2346B43F; // 0x30
};
