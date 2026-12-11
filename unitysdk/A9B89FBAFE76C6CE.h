#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

inline static constexpr unsigned int A9B89FBAFE76C6CE_TypeDefinitionIndex = 17748;

struct alignas(8) A9B89FBAFE76C6CE
{
	::System::Boolean F1ACA01F79417264; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 F592774D39641F99; // 0x14
	::UnityEngine::Vector3 AEC8D42E59162A9C; // 0x18
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity BC4A0509957B862F; // 0x28
	::System::String* BBCACCB1CBD2E21E; // 0x38
	::System::String* EE7BAD7D08F5004D; // 0x40
	::System::Boolean BD04136AC50B9D23; // 0x48
};
