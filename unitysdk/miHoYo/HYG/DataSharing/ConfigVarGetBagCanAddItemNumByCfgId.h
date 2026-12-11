#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD31E330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD31EA20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD31E5B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID__CTOR_OFFSET UNITYSDK_OFFSET(0xD31E5A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD31E320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD31EA10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBagCanAddItemNumByCfgId_TypeDefinitionIndex = 18075;

	class ConfigVarGetBagCanAddItemNumByCfgId : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _addNum; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _remConfigId; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _remNum; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _addConfigId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBAGCANADDITEMNUMBYCFGID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
