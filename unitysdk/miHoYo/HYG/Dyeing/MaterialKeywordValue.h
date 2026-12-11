#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DYEING_MATERIALKEYWORDVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB2A990)
#define MIHOYO_HYG_DYEING_MATERIALKEYWORDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2A980)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int MaterialKeywordValue_TypeDefinitionIndex = 4168;

	class MaterialKeywordValue : public ::System::Object
	{
	public:
		::System::String* keywordName; // 0x10
		::System::Boolean active; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALKEYWORDVALUE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALKEYWORDVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
