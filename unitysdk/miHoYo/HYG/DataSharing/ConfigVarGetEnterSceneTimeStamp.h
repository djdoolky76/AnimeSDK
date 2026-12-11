#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB555990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB555AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0xB555B80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB555A30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEnterSceneTimeStamp_TypeDefinitionIndex = 7897;

	class ConfigVarGetEnterSceneTimeStamp : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTERSCENETIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
