#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define MIHOYO_HYG_HLOD_HLODASSET_HLODTILEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAB66F40)

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int HLODAsset_HLODTileData_TypeDefinitionIndex = 4287;

	class HLODAsset_HLODTileData : public ::System::Object
	{
	public:
		::UnityEngine::Vector3Int gridCoord; // 0x10
		::UnityEngine::Bounds tileBounds; // 0x1C
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Int32>* clusterIndices; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODASSET_HLODTILEDATA__CTOR_OFFSET))(this);
		}
	};
}
