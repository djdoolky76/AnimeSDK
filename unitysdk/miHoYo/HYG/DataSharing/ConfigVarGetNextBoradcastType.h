#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9CE580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB9CE4C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9CE6C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9CE620)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNextBoradcastType_TypeDefinitionIndex = 1082;

	class ConfigVarGetNextBoradcastType : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEXTBORADCASTTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
