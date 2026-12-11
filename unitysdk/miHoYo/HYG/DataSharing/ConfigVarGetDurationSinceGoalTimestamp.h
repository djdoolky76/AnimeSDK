#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GoalRunningState.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD463CC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD463FB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD463DE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0xD463CB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD4640F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD463FA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDurationSinceGoalTimestamp_TypeDefinitionIndex = 18554;

	class ConfigVarGetDurationSinceGoalTimestamp : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _caller; // 0x20
		::GoalRunningState _state; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDURATIONSINCEGOALTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
