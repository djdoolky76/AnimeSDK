#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/TGridEditTarget.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define EEED46394E52DA12__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F9920)

inline static constexpr unsigned int EEED46394E52DA12_TypeDefinitionIndex = 9402;

struct alignas(8) EEED46394E52DA12
{
	::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7; // 0x10
	::miHoYo::HYG::WorldEdit::TGridEditTarget E20240C57EA2D719; // 0x18
	::System::Byte F9F6D3DAD9932DE2; // 0x1C
	::System::Boolean FA36C82A993CE130; // 0x1D
	::System::Byte F2598E7E7B2F2880; // 0x1E
	::System::Boolean A52845D93CD9809C; // 0x1F

	::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::WorldEdit::TGridEditTarget E20240C57EA2D719, ::System::Byte F9F6D3DAD9932DE2, ::System::Boolean FA36C82A993CE130, ::System::Byte F2598E7E7B2F2880, ::System::Boolean A52845D93CD9809C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::WorldEdit::TGridEditTarget, ::System::Byte, ::System::Boolean, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + EEED46394E52DA12__CTOR_OFFSET))(this, F40299133D2841E7, E20240C57EA2D719, F9F6D3DAD9932DE2, FA36C82A993CE130, F2598E7E7B2F2880, A52845D93CD9809C);
	}
};
