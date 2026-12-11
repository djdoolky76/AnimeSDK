#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::Tutorial { class TutorialErrorTipCondition; }

#define MIHOYO_HYG_TUTORIAL_ERRORTIPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xA65E090)
#define MIHOYO_HYG_TUTORIAL_ERRORTIPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA65E180)
#define MIHOYO_HYG_TUTORIAL_ERRORTIPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA65E140)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int ErrorTipData_TypeDefinitionIndex = 25482;

	class ErrorTipData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialErrorTipCondition* condition; // 0x10
		::miHoYo::HYG::Localization::TextMapContent* content; // 0x18
		::System::Single duration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ERRORTIPDATA__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ERRORTIPDATA_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ERRORTIPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
