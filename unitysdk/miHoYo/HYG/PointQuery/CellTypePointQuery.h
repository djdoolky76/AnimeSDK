#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/PointQuery/PointQueryDataSource.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_GET_OFFSET UNITYSDK_OFFSET(0xCF37420)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF36C20)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_ISADJACENTTO_OFFSET UNITYSDK_OFFSET(0xCF37060)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_LIMITFILTER_OFFSET UNITYSDK_OFFSET(0xCF36E30)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xCF37280)
#define MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF37410)

namespace miHoYo::HYG::PointQuery
{
	inline static constexpr unsigned int CellTypePointQuery_TypeDefinitionIndex = 16868;

	class CellTypePointQuery : public ::miHoYo::HYG::PointQuery::PointQueryDataSource
	{
	public:
		// static const ::System::Int32 MaxCount = 0x32; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* adjacentCellTypes; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* cellTypes; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* _terrainPixels; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* limitCount; // 0x38
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>* _adjCells; // 0x40
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2>* limitRectLeftBottomCorner; // 0x48
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2>* limitRect; // 0x50
		::System::Boolean isLimitRect; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void LimitFilter(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_LIMITFILTER_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Boolean IsAdjacentTo(::miHoYo::HYG::Tile::TVector2Int A1B7FB4337C73E07, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>* B3D136E228CB6297)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_ISADJACENTTO_OFFSET))(A1B7FB4337C73E07, B3D136E228CB6297);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_CELLTYPEPOINTQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
