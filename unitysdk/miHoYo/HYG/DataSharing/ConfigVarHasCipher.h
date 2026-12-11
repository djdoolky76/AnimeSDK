#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x859C460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x859C510)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER__CTOR_OFFSET UNITYSDK_OFFSET(0x859C500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x859C3C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasCipher_TypeDefinitionIndex = 65;

	class ConfigVarHasCipher : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASCIPHER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
