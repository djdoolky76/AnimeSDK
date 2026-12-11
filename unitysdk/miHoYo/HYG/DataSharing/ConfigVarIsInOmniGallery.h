#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6B0300)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA6B0240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY__CTOR_OFFSET UNITYSDK_OFFSET(0xA6B0230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6B03A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsInOmniGallery_TypeDefinitionIndex = 25664;

	class ConfigVarIsInOmniGallery : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINOMNIGALLERY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
