#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x89A8B90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x89A8CD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x89A8B80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x89A8C30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetQueryTarget_TypeDefinitionIndex = 20007;

	class ConfigVarGetQueryTarget : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYTARGET_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
