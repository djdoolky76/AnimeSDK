#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4B5900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4B5A40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xC4B58F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4B59A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRandomPlayerEntityGuid_TypeDefinitionIndex = 13091;

	class ConfigVarGetRandomPlayerEntityGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPLAYERENTITYGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
