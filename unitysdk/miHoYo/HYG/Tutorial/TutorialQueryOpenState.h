#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x88EF7E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88EF6E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x88EF640)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x88EF800)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88EF7F0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryOpenState_TypeDefinitionIndex = 19663;

	class TutorialQueryOpenState : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::Proto::OpenStateType openState; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOPENSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
