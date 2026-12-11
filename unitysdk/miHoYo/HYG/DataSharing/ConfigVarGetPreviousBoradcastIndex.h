#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x863B000)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x863B0B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x863B0A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x863B170)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPreviousBoradcastIndex_TypeDefinitionIndex = 241;

	class ConfigVarGetPreviousBoradcastIndex : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTINDEX___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
