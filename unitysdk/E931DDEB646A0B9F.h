#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E9C544A5B3AAC8F6.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/NetCode/EntityDeferredType.h"

namespace Proto { class EntityData; }

inline static constexpr unsigned int E931DDEB646A0B9F_TypeDefinitionIndex = 7521;

struct alignas(8) E931DDEB646A0B9F
{
	::miHoYo::HYG::NetCode::EntityDeferredType F001312809ED3B48; // 0x10
	::System::Byte _padding0[0x4];
	::System::Double E593720934ACDA9A; // 0x18
	::HYGProtoTool::ProtoRef_1<::Proto::EntityData*> F6F32CF7A4B970B5; // 0x20
	::System::Byte _padding1[0x8];
	::System::UInt64 FFD02C3754DD2B09; // 0x30
	::E9C544A5B3AAC8F6 E05402E055D6DECA; // 0x38
	::System::Boolean A547E7B1AC30A200; // 0x58
	::System::Byte _padding2[0x3];
	::System::Single E9D91F48469EB2A1; // 0x5C
};
