#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4FD9D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4FDB00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4FDC40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xC4FDC30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4FDC20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4FDAF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSouvenirSlotStateByGuid_TypeDefinitionIndex = 1344;

	class ConfigVarGetSouvenirSlotStateByGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSOUVENIRSLOTSTATEBYGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
