#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64INDEXER_GETENTITY_OFFSET UNITYSDK_OFFSET(0xC472390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64INDEXER_MIHOYO_HYG_DATASHARING_ICONFIGVAR_MIHOYO_HYG_ENTITIES_ENTITY__GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC4722E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64INDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xC4725A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUInt64Indexer_TypeDefinitionIndex = 12992;

	class ConfigVarUInt64Indexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64INDEXER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity miHoYo_HYG_DataSharing_IConfigVar_miHoYo_HYG_Entities_Entity__get_Value()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64INDEXER_MIHOYO_HYG_DATASHARING_ICONFIGVAR_MIHOYO_HYG_ENTITIES_ENTITY__GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64INDEXER_GETENTITY_OFFSET))(this);
		}
	};
}
