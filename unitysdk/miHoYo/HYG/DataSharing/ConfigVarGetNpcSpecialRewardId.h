#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB48300)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAB48450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID__CTOR_OFFSET UNITYSDK_OFFSET(0xAB483A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB483B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcSpecialRewardId_TypeDefinitionIndex = 4231;

	class ConfigVarGetNpcSpecialRewardId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSPECIALREWARDID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
