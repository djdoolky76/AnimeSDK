#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC07F8F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC07F9A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0xC07F990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC07F850)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSfxVolume_TypeDefinitionIndex = 11414;

	class ConfigVarGetSfxVolume : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSFXVOLUME_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
