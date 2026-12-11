#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC6A4660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC6A4700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A47C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC6A45C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDonatedCreatureCount_TypeDefinitionIndex = 13755;

	class ConfigVarGetDonatedCreatureCount : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDONATEDCREATURECOUNT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
