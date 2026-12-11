#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x982D2D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x982CF50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x982D050)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x982D2C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x982D040)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerPosRange_TypeDefinitionIndex = 21756;

	class TutorialQueryPlayerPosRange : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Single radius; // 0x20
		::UnityEngine::Vector3 position; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE_QUERYCONDITION_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERPOSRANGE_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
