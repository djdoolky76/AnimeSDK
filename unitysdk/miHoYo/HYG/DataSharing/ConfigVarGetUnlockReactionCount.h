#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA13E5C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA13E660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xA13E5B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA13E720)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetUnlockReactionCount_TypeDefinitionIndex = 23898;

	class ConfigVarGetUnlockReactionCount : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKREACTIONCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
