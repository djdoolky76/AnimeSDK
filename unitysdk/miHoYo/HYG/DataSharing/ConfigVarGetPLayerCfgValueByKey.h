#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC407590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC407470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC407290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xC4076B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4076C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC407460)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPLayerCfgValueByKey_TypeDefinitionIndex = 12803;

	class ConfigVarGetPLayerCfgValueByKey : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERCFGVALUEBYKEY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
