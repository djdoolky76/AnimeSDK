#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD4E6030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4E6150)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD4E62D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E62C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD4E6020)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4E62B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetMemoryFloatValue_TypeDefinitionIndex = 18845;

	class ConfigVarGetMemoryFloatValue : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* callerConfigId; // 0x20
		::System::UInt64 memoryKey; // 0x28
		::System::Boolean GetCurrSceneNpcMemory; // 0x30
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYFLOATVALUE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
