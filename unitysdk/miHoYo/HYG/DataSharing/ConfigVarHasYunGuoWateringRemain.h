#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8955160)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x89550A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x89552A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8955200)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasYunGuoWateringRemain_TypeDefinitionIndex = 19865;

	class ConfigVarHasYunGuoWateringRemain : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASYUNGUOWATERINGREMAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
