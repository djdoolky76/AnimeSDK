#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D599B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8D598C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8D59AF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D59A50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCameraPosition_TypeDefinitionIndex = 21147;

	class ConfigVarGetCameraPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
