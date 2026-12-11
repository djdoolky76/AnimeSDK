#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA3C2380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xA3C2120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xA3C2370)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xA3C2110)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorVector3Int_TypeDefinitionIndex = 24760;

	class ConfigVarTernaryOperatorVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Vector3Int GetResult()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT_GETRESULT_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORVECTOR3INT_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
