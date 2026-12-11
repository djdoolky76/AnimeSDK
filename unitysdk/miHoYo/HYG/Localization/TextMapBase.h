#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA76E490)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA76E570)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapBase_TypeDefinitionIndex = 2926;

	class TextMapBase : public ::System::Object
	{
	public:
		::System::String* textId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
