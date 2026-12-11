#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC7DD800)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC7DD750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xC7DD940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC7DD8A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPriceAfterBargain_TypeDefinitionIndex = 14319;

	class ConfigVarGetPriceAfterBargain : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICEAFTERBARGAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
