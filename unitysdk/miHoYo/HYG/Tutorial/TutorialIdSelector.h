#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALIDSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD530A80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALIDSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD530A70)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialIdSelector_TypeDefinitionIndex = 18985;

	class TutorialIdSelector : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALIDSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALIDSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
