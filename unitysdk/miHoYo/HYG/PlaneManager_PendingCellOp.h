#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"

#define MIHOYO_HYG_PLANEMANAGER_PENDINGCELLOP__CTOR_OFFSET UNITYSDK_OFFSET(0x9BAE310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneManager_PendingCellOp_TypeDefinitionIndex = 22355;

	struct alignas(4) PlaneManager_PendingCellOp
	{
		::System::UInt32 planeID; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 planeEntityGUID; // 0x18
		::miHoYo::HYG::PlaneSrcType hostSrc; // 0x20
		::miHoYo::HYG::Tile::TVector2Int cell; // 0x24
		::System::Byte _padding1[0x4];
		::System::UInt64 guid; // 0x30
		::System::Boolean isAdd; // 0x38

		::System::Void _ctor(::System::UInt32 FCCD35E9359ED9DF, ::System::UInt64 B42352B306ED914C, ::miHoYo::HYG::PlaneSrcType F8EDC0820D51F5D6, ::miHoYo::HYG::Tile::TVector2Int ED5DAD3D97B5AF89, ::System::UInt64 FACD45542242DFC4, ::System::Boolean B2C4E7D018C1036D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::PlaneSrcType, ::miHoYo::HYG::Tile::TVector2Int, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEMANAGER_PENDINGCELLOP__CTOR_OFFSET))(this, FCCD35E9359ED9DF, B42352B306ED914C, F8EDC0820D51F5D6, ED5DAD3D97B5AF89, FACD45542242DFC4, B2C4E7D018C1036D);
		}
	};
}
