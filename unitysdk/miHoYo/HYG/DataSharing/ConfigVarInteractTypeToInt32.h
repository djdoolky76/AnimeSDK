#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/miHoYo/HYG/InteractType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB041080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB040DF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB040F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB041120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB040FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB040DE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInteractTypeToInt32_TypeDefinitionIndex = 5996;

	class ConfigVarInteractTypeToInt32 : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::InteractType _type; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINTERACTTYPETOINT32_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
