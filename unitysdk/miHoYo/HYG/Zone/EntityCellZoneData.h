#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Zone/ZoneData.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG { template <typename T> class RectQuadTree_1; }

#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_BUILDQUADTRESSIFNOT_OFFSET UNITYSDK_OFFSET(0xA49A070)
#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_GETENTITYCELLS_OFFSET UNITYSDK_OFFSET(0xA49AAB0)
#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_GET_WORLDRECT_OFFSET UNITYSDK_OFFSET(0xA49A5E0)
#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_OVERLAPS_OFFSET UNITYSDK_OFFSET(0xA49A850)
#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xA49AC90)
#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_TRYADD_OFFSET UNITYSDK_OFFSET(0xA49A400)
#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_TRYREMOVE_OFFSET UNITYSDK_OFFSET(0xA49AB50)
#define MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA49A540)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int EntityCellZoneData_TypeDefinitionIndex = 25022;

	class EntityCellZoneData : public ::miHoYo::HYG::Zone::ZoneData
	{
	public:
		::miHoYo::HYG::RectQuadTree_1<::miHoYo::HYG::Tile::TVector2Int>* entityCellQuadTree; // 0x28
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* entityCells; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA__CTOR_OFFSET))(this);
		}

		::System::Void BuildQuadTressIfNot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_BUILDQUADTRESSIFNOT_OFFSET))(this);
		}

		::System::Boolean TryAdd(::miHoYo::HYG::Tile::TVector2Int B080566BB70D9E6E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_TRYADD_OFFSET))(this, B080566BB70D9E6E);
		}

		::UnityEngine::Rect get_worldRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_GET_WORLDRECT_OFFSET))(this);
		}

		::System::Boolean Overlaps(::UnityEngine::Rect FEB74E06EDADE39A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_OVERLAPS_OFFSET))(this, FEB74E06EDADE39A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>* GetEntityCells()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_GETENTITYCELLS_OFFSET))(this);
		}

		::System::Boolean TryRemove(::miHoYo::HYG::Tile::TVector2Int B080566BB70D9E6E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_TRYREMOVE_OFFSET))(this, B080566BB70D9E6E);
		}

		::Il2CppArray<::System::Byte>* Serialize()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ENTITYCELLZONEDATA_SERIALIZE_OFFSET))(this);
		}
	};
}
