#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define INTRODUCTIONDIALOGCFG_SUBINTRODUCTIONINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACDEAB0)
#define INTRODUCTIONDIALOGCFG_SUBINTRODUCTIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xACDEBC0)

inline static constexpr unsigned int IntroductionDialogCfg_SubIntroductionInfo_TypeDefinitionIndex = 4900;

class IntroductionDialogCfg_SubIntroductionInfo : public ::System::Object
{
public:
	::miHoYo::HYG::Localization::TextMapContent* title; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* desc; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTRODUCTIONDIALOGCFG_SUBINTRODUCTIONINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + INTRODUCTIONDIALOGCFG_SUBINTRODUCTIONINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
