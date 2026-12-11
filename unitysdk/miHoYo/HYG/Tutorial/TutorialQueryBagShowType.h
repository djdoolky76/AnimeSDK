#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/miHoYo/HYG/BagShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x9C4C0E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4BFC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x9C4BE30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4C0D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4C0C0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryBagShowType_TypeDefinitionIndex = 22574;

	class TutorialQueryBagShowType : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::BagShowType bagShowType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYBAGSHOWTYPE_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
