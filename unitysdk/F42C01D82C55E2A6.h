#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

inline static constexpr unsigned int F42C01D82C55E2A6_TypeDefinitionIndex = 61520;

struct alignas(8) F42C01D82C55E2A6
{
	::System::Boolean E6B76E4E056B1DF3; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x14
	::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x20
	::UnityEngine::Vector3 BE6B880A8A179B1B; // 0x30
	::System::Byte _padding1[0x4];
	::System::UInt64 FB3085866DB26BCF; // 0x40
	::System::String* F1C0AF055FCB7640; // 0x48
	::System::Boolean E36AB0ECA7D411E7; // 0x50
	::System::Byte _padding2[0x3];
	::System::UInt32 A2F74BC281305455; // 0x54
};
