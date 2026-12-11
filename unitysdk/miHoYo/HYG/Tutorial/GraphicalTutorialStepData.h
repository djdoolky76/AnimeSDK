#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::Tutorial { class GraphicalDataBase; }

#define MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALSTEPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FF1160)
#define MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALSTEPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9FF1290)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int GraphicalTutorialStepData_TypeDefinitionIndex = 23626;

	class GraphicalTutorialStepData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* title; // 0x10
		::miHoYo::HYG::Localization::TextMapContent* content; // 0x18
		::miHoYo::HYG::Tutorial::GraphicalDataBase* graphicData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALSTEPDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALSTEPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
