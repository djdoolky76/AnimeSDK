#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DropPosType.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

inline static constexpr unsigned int A07703FF35CD15A9_TypeDefinitionIndex = 441;

struct alignas(4) A07703FF35CD15A9
{
	::System::UInt64 ACCEEDAAB1C0B9E0; // 0x10
	::miHoYo::HYG::FaceDir AB7C21B25274C244; // 0x18
	::miHoYo::HYG::DropPosType E1FF911E16AAF892; // 0x1C
	::System::UInt32 B969E33404084EE4; // 0x20
	::UnityEngine::Vector2Int A6B1D35EF4AEB7CB; // 0x24
	::System::UInt32 A877D5D735CA8F63; // 0x2C
	::System::Boolean A4B8F25073022A74; // 0x30
	::System::Boolean E5FA75E87BD7C6A8; // 0x31
	::System::Byte _padding0[0x2];
	::System::Single A60B5B01B2D51DF3; // 0x34
	::UnityEngine::Vector3 A49344E19A2A172E; // 0x38
	::System::Single A845968342F33E1A; // 0x44
	::System::UInt32 FA7B2EEA068866D9; // 0x48
};
