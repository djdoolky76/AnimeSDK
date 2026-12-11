#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PointQuery/PointQueryDataSource.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainAccessor.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY_GET_OFFSET UNITYSDK_OFFSET(0xAC5A3C0)
#define MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC5A270)
#define MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xAC5A900)
#define MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC5A260)

namespace miHoYo::HYG::PointQuery
{
	inline static constexpr unsigned int BlockTerrainInfoPointQuery_TypeDefinitionIndex = 4674;

	class BlockTerrainInfoPointQuery : public ::miHoYo::HYG::PointQuery::PointQueryDataSource
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* referencePos; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>* excludedTags; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::BlockTerrainTag>* requiredTags; // 0x30
		::miHoYo::HYG::BlockTerrainAccessor accessor; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERY_BLOCKTERRAININFOPOINTQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
