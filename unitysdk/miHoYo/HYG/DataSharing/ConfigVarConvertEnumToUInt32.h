#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C7EB70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C7EA90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9C7ECB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x9C7ED80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C7EC10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C7E9B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarConvertEnumToUInt32_TypeDefinitionIndex = 22677;

	class ConfigVarConvertEnumToUInt32 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::UInt32 _arg; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOUINT32_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
