#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC406FA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC406E80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4070D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xC406E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4070C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC406E70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt64ToUInt64_TypeDefinitionIndex = 12801;

	class ConfigVarInt64ToUInt64 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int64>* value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64TOUINT64_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
