#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkAcousticSurfaceArray;
class AkTriangleArray;

inline static constexpr unsigned int AkSurfaceReflector_F7ED279B0F7667A4_TypeDefinitionIndex = 60271;

struct alignas(8) AkSurfaceReflector_F7ED279B0F7667A4
{
	::Il2CppArray<::UnityEngine::Vector3>* F283C7E903021598; // 0x10
	::AkTriangleArray* EB7197E6451646B7; // 0x18
	::AkAcousticSurfaceArray* E3FF15E1F4673707; // 0x20
	::System::UInt32 FDB67074AC67353D; // 0x28
	::System::UInt32 BFF3A2BEADCC2F56; // 0x2C
	::System::UInt32 EF5CD176A7B664AE; // 0x30
};
