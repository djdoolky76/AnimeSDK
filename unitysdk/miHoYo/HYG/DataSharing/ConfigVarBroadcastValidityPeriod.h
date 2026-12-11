#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAF26700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF265A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAF26890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD__CTOR_OFFSET UNITYSDK_OFFSET(0xAF26590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAF26D20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF266F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastValidityPeriod_TypeDefinitionIndex = 737;

	class ConfigVarBroadcastValidityPeriod : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* TriggerDateSeconds; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* NowDateSeconds; // 0x28
		::System::Int32 Days; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTVALIDITYPERIOD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
