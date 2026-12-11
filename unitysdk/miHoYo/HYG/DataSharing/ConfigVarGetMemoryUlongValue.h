#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA770DA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0xA771770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA770ED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA771040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xA771030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA771A20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA770EC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetMemoryUlongValue_TypeDefinitionIndex = 2937;

	class ConfigVarGetMemoryUlongValue : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* callerConfigId; // 0x20
		::System::UInt64 memoryKey; // 0x28
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x30
		::System::Boolean GetCurrSceneNpcMemory; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::UInt64 GetDefaultValue()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_GETDEFAULTVALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
