#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA84D2D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA84D220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID__CTOR_OFFSET UNITYSDK_OFFSET(0xA84D370)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA84D380)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDanceMusicId_TypeDefinitionIndex = 3252;

	class ConfigVarGetDanceMusicId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDANCEMUSICID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
