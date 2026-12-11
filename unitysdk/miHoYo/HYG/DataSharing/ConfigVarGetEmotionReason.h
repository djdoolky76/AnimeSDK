#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F4F21E6E271349C7_EmotionTriggerTagType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB4C26F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4C25C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB4C2830)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C25B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB4C2790)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4C26E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEmotionReason_TypeDefinitionIndex = 7613;

	class ConfigVarGetEmotionReason
	{
	public:
		::F4F21E6E271349C7_EmotionTriggerTagType _tagType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEMOTIONREASON_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
