#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8963470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89632F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8963220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8963210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x89633D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8963510)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarConvertEnumToInt32_TypeDefinitionIndex = 19907;

	class ConfigVarConvertEnumToInt32 : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Int32 _arg; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTENUMTOINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
