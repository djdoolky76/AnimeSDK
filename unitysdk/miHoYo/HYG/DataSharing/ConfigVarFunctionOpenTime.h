#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB710380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB710200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xB7101F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB710460)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFunctionOpenTime_TypeDefinitionIndex = 8540;

	class ConfigVarFunctionOpenTime : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Int32 ConfigID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFUNCTIONOPENTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
