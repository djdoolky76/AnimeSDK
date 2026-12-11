#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_SYSTEMNPCVOICECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCC7AAF0)
#define MIHOYO_HYG_PERFORMANCE_SYSTEMNPCVOICECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC7ABA0)
#define MIHOYO_HYG_PERFORMANCE_SYSTEMNPCVOICECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7AB90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SystemNpcVoiceCfg_TypeDefinitionIndex = 15840;

	class SystemNpcVoiceCfg : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* npcIds; // 0x18
		::System::String* audioIdentifier; // 0x20
		::System::UInt32 id; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEMNPCVOICECFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEMNPCVOICECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEMNPCVOICECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
