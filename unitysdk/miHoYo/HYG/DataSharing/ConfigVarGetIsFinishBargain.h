#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA6E4E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAA6E590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xAA6E580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAA6E440)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetIsFinishBargain_TypeDefinitionIndex = 3914;

	class ConfigVarGetIsFinishBargain : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETISFINISHBARGAIN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
