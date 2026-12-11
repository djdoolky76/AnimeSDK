#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD36D620)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD36D6D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xD36D6C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD36D580)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurrentFakeNpcEntityGuid_TypeDefinitionIndex = 18205;

	class ConfigVarGetCurrentFakeNpcEntityGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKENPCENTITYGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
