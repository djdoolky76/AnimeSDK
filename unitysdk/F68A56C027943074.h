#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/BpPlacementFailReason.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define F68A56C027943074_F8E3CBF7E12368EE_OFFSET UNITYSDK_OFFSET(0xAC4BDF0)

inline static constexpr unsigned int F68A56C027943074_TypeDefinitionIndex = 4626;

class F68A56C027943074 : public ::System::Object
{
public:
	static ::System::Boolean F8E3CBF7E12368EE(::UnityEngine::Vector2Int B080566BB70D9E6E, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>* E58251980D0BEE5E, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Entities::BpPlacementFailReason& F2E2034DE487BF88)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>*, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Entities::BpPlacementFailReason&))((::PBYTE)hIl2Cpp + F68A56C027943074_F8E3CBF7E12368EE_OFFSET))(B080566BB70D9E6E, E58251980D0BEE5E, F40299133D2841E7, F2E2034DE487BF88);
	}
};
