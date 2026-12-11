#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB9FC50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAB9FD00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xAB9FCF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB9FBB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIFixUInt64_TypeDefinitionIndex = 4388;

	class ConfigVarIFixUInt64 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXUINT64_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
