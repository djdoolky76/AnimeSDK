#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_GETBLACKBOARDVARVALUE_OFFSET UNITYSDK_OFFSET(0xA841500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xA841890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_GET_KEYDATATYPE_OFFSET UNITYSDK_OFFSET(0xA841880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_UINT64__GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA8417C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xA8416E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA841870)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY___IFIXBASEPROXY_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xA8418A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardEntity_TypeDefinitionIndex = 3216;

	class ConfigVarBlackboardEntity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetBlackboardVarValue(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_GETBLACKBOARDVARVALUE_OFFSET))(this, EB18CECC42A61B57, EFF8DE3240CAF48C);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_SETTOUNION_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::UInt64 miHoYo_HYG_DataSharing_IConfigVar_System_UInt64__get_Value()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_MIHOYO_HYG_DATASHARING_ICONFIGVAR_SYSTEM_UINT64__GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_KeyDataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_GET_KEYDATATYPE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY_GET_DATATYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITY___IFIXBASEPROXY_SETTOUNION_OFFSET))(this, BB578268137759BE);
		}
	};
}
