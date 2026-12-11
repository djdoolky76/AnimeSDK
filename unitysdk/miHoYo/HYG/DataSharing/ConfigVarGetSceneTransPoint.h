#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB48F4B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB48F3D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB48F4A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB48F550)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSceneTransPoint_TypeDefinitionIndex = 7535;

	class ConfigVarGetSceneTransPoint : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENETRANSPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
