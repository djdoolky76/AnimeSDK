#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PointQuery/PointQueryDataSource.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY_CONTAINSTYPE_OFFSET UNITYSDK_OFFSET(0xCA62D50)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY_GET_OFFSET UNITYSDK_OFFSET(0xCA62F50)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA62B80)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xCA639F0)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA62B70)

namespace miHoYo::HYG::PointQuery
{
	inline static constexpr unsigned int CellTypePointInCircleQuery_TypeDefinitionIndex = 1514;

	class CellTypePointInCircleQuery : public ::miHoYo::HYG::PointQuery::PointQueryDataSource
	{
	public:
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>* _cellTypesSet; // 0x20
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>* _adjCells; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* adjacentCellTypes; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* cellTypes; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* radius; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean ContainsType(::miHoYo::HYG::MapCellType F001312809ED3B48, ::miHoYo::HYG::Tile::TVector2Int AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MapCellType, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY_CONTAINSTYPE_OFFSET))(this, F001312809ED3B48, AF78CCBDE604A425);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTINCIRCLEQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
