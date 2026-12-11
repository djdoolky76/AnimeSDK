#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD2FA60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD2F900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xAD2FB00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD2F9C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNeedShowPerformItemId_TypeDefinitionIndex = 4998;

	class ConfigVarGetNeedShowPerformItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEEDSHOWPERFORMITEMID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
