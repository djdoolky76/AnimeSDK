#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/WorldEntityConfigLookupFailure.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/WorldEntityValidationIssueType.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace System { class String; }

#define BEDBCD4609F49F45__CTOR_OFFSET UNITYSDK_OFFSET(0xA3B6590)

inline static constexpr unsigned int BEDBCD4609F49F45_TypeDefinitionIndex = 24751;

struct alignas(8) BEDBCD4609F49F45
{
	::miHoYo::HYG::WorldEdit::WorldEntityValidationIssueType B8EA2C8F277455EF; // 0x10
	::miHoYo::HYG::WorldEdit::WorldEntityConfigLookupFailure FA7FCD2F6295D709; // 0x14
	::System::UInt64 FACD45542242DFC4; // 0x18
	::System::UInt64 AE0A5FCAD3543E7D; // 0x20
	::System::UInt32 A798D77589A1327C; // 0x28
	::System::UInt32 E6278FC1851FE25D; // 0x2C
	::miHoYo::HYG::PlaneIdentifier FAE50FC0948879F7; // 0x30
	::UnityEngine::Vector2Int ED5DAD3D97B5AF89; // 0x40
	::UnityEngine::Vector2Int BDEE1AEF3EAA73AC; // 0x48
	::UnityEngine::Vector2Int F6F47B88743E9A73; // 0x50
	::System::String* EACB144FB69A1BB1; // 0x58
	::System::String* B80BECF01FD2B27B; // 0x60
	::System::String* BB78E6FF30C50DDC; // 0x68

	::System::Void _ctor(::miHoYo::HYG::WorldEdit::WorldEntityValidationIssueType B8EA2C8F277455EF, ::System::UInt64 FACD45542242DFC4, ::System::UInt32 A798D77589A1327C, ::System::UInt32 E6278FC1851FE25D, ::System::String* EACB144FB69A1BB1, ::System::String* BB78E6FF30C50DDC, ::miHoYo::HYG::WorldEdit::WorldEntityConfigLookupFailure FA7FCD2F6295D709, ::System::UInt64 AE0A5FCAD3543E7D, ::System::String* B80BECF01FD2B27B, ::miHoYo::HYG::PlaneIdentifier FAE50FC0948879F7, ::UnityEngine::Vector2Int ED5DAD3D97B5AF89, ::UnityEngine::Vector2Int BDEE1AEF3EAA73AC, ::UnityEngine::Vector2Int F6F47B88743E9A73)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::WorldEntityValidationIssueType, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, ::miHoYo::HYG::WorldEdit::WorldEntityConfigLookupFailure, ::System::UInt64, ::System::String*, ::miHoYo::HYG::PlaneIdentifier, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + BEDBCD4609F49F45__CTOR_OFFSET))(this, B8EA2C8F277455EF, FACD45542242DFC4, A798D77589A1327C, E6278FC1851FE25D, EACB144FB69A1BB1, BB78E6FF30C50DDC, FA7FCD2F6295D709, AE0A5FCAD3543E7D, B80BECF01FD2B27B, FAE50FC0948879F7, ED5DAD3D97B5AF89, BDEE1AEF3EAA73AC, F6F47B88743E9A73);
	}
};
