#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x883DCE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x883DE20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x883DF40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x883E0F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x883DE00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x883DE10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSleepBehaviorTag_TypeDefinitionIndex = 19353;

	class ConfigVarGetSleepBehaviorTag : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSLEEPBEHAVIORTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
