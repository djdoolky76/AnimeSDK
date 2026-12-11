#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB8AED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBB8AD70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8AD60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBB8AE30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsLittleCornerActivityOpen_TypeDefinitionIndex = 10125;

	class ConfigVarIsLittleCornerActivityOpen : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLITTLECORNERACTIVITYOPEN_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
