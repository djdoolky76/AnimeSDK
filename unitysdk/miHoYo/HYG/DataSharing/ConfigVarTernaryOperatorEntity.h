#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB0EE210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xB0EDFC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EE3E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xB0EDFB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorEntity_TypeDefinitionIndex = 6286;

	class ConfigVarTernaryOperatorEntity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::Entity GetResult()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY_GETRESULT_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORENTITY_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
