#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9D637F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9D638A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D63890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9D63750)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetStamina_TypeDefinitionIndex = 22902;

	class ConfigVarTryGetStamina : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETSTAMINA_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
