#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA4C97B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xA4C9540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xA4C9790)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xA4C97A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorVector2_TypeDefinitionIndex = 25095;

	class ConfigVarTernaryOperatorVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2__CTOR_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Vector2 GetResult()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2_GETRESULT_OFFSET))(this);
		}
	};
}
