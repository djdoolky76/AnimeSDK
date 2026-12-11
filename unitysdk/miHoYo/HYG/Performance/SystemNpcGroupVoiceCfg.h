#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class VoiceSelectorItem; }

#define MIHOYO_HYG_PERFORMANCE_SYSTEMNPCGROUPVOICECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xD40C520)
#define MIHOYO_HYG_PERFORMANCE_SYSTEMNPCGROUPVOICECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD40C650)
#define MIHOYO_HYG_PERFORMANCE_SYSTEMNPCGROUPVOICECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD40C5C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SystemNpcGroupVoiceCfg_TypeDefinitionIndex = 18445;

	class SystemNpcGroupVoiceCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::VoiceSelectorItem*>* items; // 0x10
		::System::String* desc; // 0x18
		::System::UInt32 id; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEMNPCGROUPVOICECFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEMNPCGROUPVOICECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEMNPCGROUPVOICECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
