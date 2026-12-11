#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9B9C600)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9B9C6B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED__CTOR_OFFSET UNITYSDK_OFFSET(0x9B9C6A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9B9C560)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckAnyStyleTagSatisfied_TypeDefinitionIndex = 22351;

	class ConfigVarCheckAnyStyleTagSatisfied : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKANYSTYLETAGSATISFIED_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
