#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB336A90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB336920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3369E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB3369F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPreviousBoradcastType_TypeDefinitionIndex = 7183;

	class ConfigVarGetPreviousBoradcastType : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPREVIOUSBORADCASTTYPE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
