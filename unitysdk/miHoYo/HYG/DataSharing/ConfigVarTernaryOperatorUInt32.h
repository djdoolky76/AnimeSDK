#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAFA2330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xAFA20D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA2500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xAFA2320)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorUInt32_TypeDefinitionIndex = 5701;

	class ConfigVarTernaryOperatorUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32__CTOR_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 GetResult()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORUINT32_GETRESULT_OFFSET))(this);
		}
	};
}
