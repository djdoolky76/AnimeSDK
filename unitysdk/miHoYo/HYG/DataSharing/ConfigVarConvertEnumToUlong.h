#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD178070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD177F90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD177EC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG__CTOR_OFFSET UNITYSDK_OFFSET(0xD178290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD1781F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD178110)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarConvertEnumToUlong_TypeDefinitionIndex = 17500;

	class ConfigVarConvertEnumToUlong : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::UInt64 _arg; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOULONG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
