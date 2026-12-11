#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBACC4F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBACC5A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD__CTOR_OFFSET UNITYSDK_OFFSET(0xBACC590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBACC4E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCameraForward_TypeDefinitionIndex = 9851;

	class ConfigVarGetCameraForward : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAFORWARD_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
