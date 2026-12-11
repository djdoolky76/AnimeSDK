#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xACF3570)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xACF3320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xACF3760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xACF3770)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorVector2Int_TypeDefinitionIndex = 4937;

	class ConfigVarTernaryOperatorVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::UnityEngine::Vector2Int GetResult()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT_GETRESULT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR2INT___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}
	};
}
