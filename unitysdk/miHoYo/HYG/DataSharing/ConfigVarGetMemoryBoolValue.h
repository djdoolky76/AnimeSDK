#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB149470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB149310)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB149590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xB149CC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB149CD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB149CB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetMemoryBoolValue_TypeDefinitionIndex = 6479;

	class ConfigVarGetMemoryBoolValue : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* callerConfigId; // 0x20
		::System::UInt64 memoryKey; // 0x28
		::System::Boolean GetCurrSceneNpcMemory; // 0x30
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYBOOLVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
