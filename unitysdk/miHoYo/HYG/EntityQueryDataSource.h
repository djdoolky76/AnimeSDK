#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITYQUERYDATASOURCE_GET_OFFSET UNITYSDK_OFFSET(0xBF8E810)
#define MIHOYO_HYG_ENTITYQUERYDATASOURCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF8F780)
#define MIHOYO_HYG_ENTITYQUERYDATASOURCE_QUERYEXCLUDEENTITIESBYTAGS_OFFSET UNITYSDK_OFFSET(0xBF8F550)
#define MIHOYO_HYG_ENTITYQUERYDATASOURCE_QUERYINCLUDEENTITIESBYTAGS_OFFSET UNITYSDK_OFFSET(0xBF8F330)
#define MIHOYO_HYG_ENTITYQUERYDATASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF8E310)
#define MIHOYO_HYG_ENTITYQUERYDATASOURCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF8F770)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityQueryDataSource_TypeDefinitionIndex = 11261;

	class EntityQueryDataSource
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* blockedTags; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* checkTargetCenter; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* hasAnyTags; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* getItemOnTarget; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt64>* excludeEntitiesBuffer; // 0x38
		::System::Collections::Generic::HashSet_1<::System::UInt64>* includeEntitiesBuffer; // 0x40
		::System::Collections::Generic::HashSet_1<::System::UInt64>* entitiesBuffer; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYDATASOURCE__CTOR_OFFSET))(this);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYDATASOURCE_GET_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYDATASOURCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYDATASOURCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* QueryIncludeEntitiesByTags()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYDATASOURCE_QUERYINCLUDEENTITIESBYTAGS_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* QueryExcludeEntitiesByTags()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYDATASOURCE_QUERYEXCLUDEENTITIESBYTAGS_OFFSET))(this);
		}
	};
}
