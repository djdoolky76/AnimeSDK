#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGetDatePartByTimestamp_DatePart.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8BE4420)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BE4550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8BE46A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE4410)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8BE4540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BE4690)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDatePartByTimestamp_TypeDefinitionIndex = 20772;

	class ConfigVarGetDatePartByTimestamp : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		// static const ::System::UInt64 MaxTimestampSeconds = 0x3AFFF4417F; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _timestamp; // 0x20
		::miHoYo::HYG::DataSharing::ConfigVarGetDatePartByTimestamp_DatePart _datePart; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDATEPARTBYTIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
