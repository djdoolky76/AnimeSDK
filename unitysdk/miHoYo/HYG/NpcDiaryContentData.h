#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcDiaryContentSegment; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_NPCDIARYCONTENTDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB98F920)
#define MIHOYO_HYG_NPCDIARYCONTENTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB98F6C0)
#define MIHOYO_HYG_NPCDIARYCONTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB98F810)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryContentData_TypeDefinitionIndex = 970;

	class NpcDiaryContentData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* fallback; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcDiaryContentSegment*>* segments; // 0x18
		::miHoYo::HYG::Localization::TextMapContent* intro; // 0x20
		::miHoYo::HYG::Localization::TextMapContent* outro; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCONTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCONTENTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCONTENTDATA_GET_DESC_OFFSET))(this);
		}
	};
}
