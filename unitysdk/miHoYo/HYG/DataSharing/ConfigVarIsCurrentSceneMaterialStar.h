#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x86CEA50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x86CE8E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR__CTOR_OFFSET UNITYSDK_OFFSET(0x86CE9A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x86CE9B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsCurrentSceneMaterialStar_TypeDefinitionIndex = 1982;

	class ConfigVarIsCurrentSceneMaterialStar : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTSCENEMATERIALSTAR_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
