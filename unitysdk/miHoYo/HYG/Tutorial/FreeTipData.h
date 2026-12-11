#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Tutorial/FreeTipDir.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::Tutorial { class TutorialSubTipData; }

#define MIHOYO_HYG_TUTORIAL_FREETIPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFDBC00)
#define MIHOYO_HYG_TUTORIAL_FREETIPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDBD70)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int FreeTipData_TypeDefinitionIndex = 5804;

	class FreeTipData : public ::System::Object
	{
	public:
		::System::Boolean showHeadIcon; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* icon; // 0x18
		::miHoYo::HYG::Localization::TextMapContent* tip; // 0x20
		::miHoYo::HYG::Tutorial::FreeTipDir dir; // 0x28
		::System::Boolean showSubTip; // 0x2C
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Tutorial::TutorialSubTipData* subTipData; // 0x30
		::UnityEngine::Vector2 framePosOffset; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FREETIPDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FREETIPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
