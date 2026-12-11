#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/VirtualItemType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB83D920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB83DA70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB83D9C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM__CTOR_OFFSET UNITYSDK_OFFSET(0xB83DB90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB83DBA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB83DC40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPlayerHasCoinNum_TypeDefinitionIndex = 9078;

	class ConfigVarGetPlayerHasCoinNum : public ::miHoYo::HYG::DataSharing::ConfigVarInt64
	{
	public:
		::Proto::VirtualItemType _coinType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERHASCOINNUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
