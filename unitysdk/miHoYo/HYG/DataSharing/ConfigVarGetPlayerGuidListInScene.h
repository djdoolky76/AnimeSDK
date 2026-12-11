#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC35D390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC35D4E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xC35D4D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC35D430)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPlayerGuidListInScene_TypeDefinitionIndex = 12372;

	class ConfigVarGetPlayerGuidListInScene : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERGUIDLISTINSCENE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
