#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcDiaryEntryData; }

#define MIHOYO_HYG_NPCDIARYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB073AC0)
#define MIHOYO_HYG_NPCDIARYCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB073D10)
#define MIHOYO_HYG_NPCDIARYCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB073C60)
#define MIHOYO_HYG_NPCDIARYCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB073B60)
#define MIHOYO_HYG_NPCDIARYCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB073C80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryCfg_TypeDefinitionIndex = 6055;

	class NpcDiaryCfg : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcDiaryEntryData*>* entries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCFG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCFG_GET_DESC_OFFSET))(this);
		}
	};
}
