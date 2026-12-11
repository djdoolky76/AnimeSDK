#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITY_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x9858FB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_UINT64__GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9858FC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0x9858ED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x9859080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITY___IFIXBASEPROXY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0x9859070)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntity_TypeDefinitionIndex = 21864;

	class ConfigVarEntity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITY__CTOR_OFFSET))(this);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITY_SETTOUNION_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITY_GET_DATATYPE_OFFSET))(this);
		}

		::System::UInt64 miHoYo_HYG_DataSharing_IConfigVar_System_UInt64__get_Value()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_UINT64__GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITY___IFIXBASEPROXY_SETTOUNION_OFFSET))(this, BB578268137759BE);
		}
	};
}
