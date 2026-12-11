#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB8B8B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB8B8BF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B8CC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB8B8CD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIFixVector3_TypeDefinitionIndex = 9296;

	class ConfigVarIFixVector3 : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXVECTOR3___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
