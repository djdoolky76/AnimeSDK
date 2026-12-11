#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA161560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA161260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA161380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0xA161240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA161550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA161250)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetGuestLastVisitTimestamp_TypeDefinitionIndex = 23951;

	class ConfigVarGetGuestLastVisitTimestamp : public ::miHoYo::HYG::DataSharing::ConfigVarInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _playerUid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETGUESTLASTVISITTIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
