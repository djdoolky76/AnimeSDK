#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8455A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC845640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC845700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC845500)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDoorEntity_TypeDefinitionIndex = 14527;

	class ConfigVarGetDoorEntity : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDOORENTITY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
