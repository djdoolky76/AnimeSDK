#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B86820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B86700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B86940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x8B86AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B86AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B866F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUInt64ToInt64_TypeDefinitionIndex = 20644;

	class ConfigVarUInt64ToInt64 : public ::miHoYo::HYG::DataSharing::ConfigVarInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64TOINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
