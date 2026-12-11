#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/LookAtAimKind.h"

namespace System { class String; }

inline static constexpr unsigned int F5DC1AF61A9617F1_TypeDefinitionIndex = 8102;

struct alignas(8) F5DC1AF61A9617F1
{
	::System::Boolean A61AFD6E158E51BE; // 0x10
	::miHoYo::HYG::LookAtAimKind E5BF7136563FAB18; // 0x11
	::System::Byte _padding0[0x3];
	::System::UInt64 A44B896FEB8EAF37; // 0x18
	::System::Int32 F592774D39641F99; // 0x20
	::UnityEngine::Vector3 AEC8D42E59162A9C; // 0x24
	::System::String* AABB707A16112D7D; // 0x30
};
