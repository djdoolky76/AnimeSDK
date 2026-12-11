#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class B44F528C7824899F;
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_MESHINGUTIL_MESHINGOPTION_CALCULATEPIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xBFC25C0)
#define MIHOYO_HYG_MESHINGUTIL_MESHINGOPTION_GET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xBFC4180)
#define MIHOYO_HYG_MESHINGUTIL_MESHINGOPTION_ISOPTIONPARAMVALID_OFFSET UNITYSDK_OFFSET(0xBFC2480)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_MeshingOption_TypeDefinitionIndex = 1209;

	struct alignas(4) MeshingUtil_MeshingOption
	{
		::miHoYo::HYG::Tile::TVector2Int startTileIndex; // 0x10
		::miHoYo::HYG::Tile::TVector2Int chunkSize; // 0x18
		::miHoYo::HYG::Tile::TVector2 pivot; // 0x20
		::UnityEngine::Vector3 _pivotWorldPosition; // 0x28

		::UnityEngine::Vector3 get_PivotWorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_MESHINGOPTION_GET_PIVOTWORLDPOSITION_OFFSET))(this);
		}

		::System::Boolean IsOptionParamValid(::B44F528C7824899F* ECF2AA201FB9A468)
		{
			return ((::System::Boolean(*)(::PVOID, ::B44F528C7824899F*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_MESHINGOPTION_ISOPTIONPARAMVALID_OFFSET))(this, ECF2AA201FB9A468);
		}

		::System::Void CalculatePivotWorldPosition(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_MESHINGOPTION_CALCULATEPIVOTWORLDPOSITION_OFFSET))(this, F40299133D2841E7);
		}
	};
}
