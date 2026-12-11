#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GoalRunningState.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D6B260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D6AF50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8D6B090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x8D6B240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D6B250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D6B380)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetThisGoalTimestamp_TypeDefinitionIndex = 21194;

	class ConfigVarGetThisGoalTimestamp : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x20
		::GoalRunningState _state; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTHISGOALTIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
