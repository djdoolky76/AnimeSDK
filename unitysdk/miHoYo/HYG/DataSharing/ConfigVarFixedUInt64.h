#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64_GETENTITY_OFFSET UNITYSDK_OFFSET(0x8ECFF90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64_MIHOYO_HYG_DATASHARING_ICONFIGVAR_MIHOYO_HYG_ENTITIES_ENTITY__GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8ECFEE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x8ED01C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedUInt64_TypeDefinitionIndex = 21738;

	class ConfigVarFixedUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity miHoYo_HYG_DataSharing_IConfigVar_miHoYo_HYG_Entities_Entity__get_Value()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64_MIHOYO_HYG_DATASHARING_ICONFIGVAR_MIHOYO_HYG_ENTITIES_ENTITY__GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDUINT64_GETENTITY_OFFSET))(this);
		}
	};
}
