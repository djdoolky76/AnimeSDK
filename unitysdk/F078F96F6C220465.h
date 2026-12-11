#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

inline static constexpr unsigned int F078F96F6C220465_TypeDefinitionIndex = 18759;

struct alignas(8) F078F96F6C220465
{
	::System::Boolean F4225494A93CE8B2; // 0x10
	::System::Byte _padding0[0x7];
	::System::UInt64 B4685BCB136148EA; // 0x18
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x20
	::UnityEngine::Vector2 F0C4195D45FF4AC5; // 0x2C
	::System::Byte _padding1[0x4];
	::System::Action* E27FDB6CD710A160; // 0x38
	::System::Action* E59610097F3F05B4; // 0x40
	::System::Boolean F4A01B25E913E685; // 0x48
	::System::Byte _padding2[0x7];
	::System::UInt64 E16A54965DF5FA81; // 0x50
	::System::Func_1<::System::Boolean>* EB8FB923C684FF89; // 0x58
};
