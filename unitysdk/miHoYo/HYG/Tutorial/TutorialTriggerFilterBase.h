#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTERBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A9EC50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9EC40)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerFilterBase_TypeDefinitionIndex = 2231;

	class TutorialTriggerFilterBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTERBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTERBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
