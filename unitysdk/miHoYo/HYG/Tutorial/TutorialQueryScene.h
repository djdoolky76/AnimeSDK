#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xAE33AB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE33B10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xAE339B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE33AC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE33AA0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryScene_TypeDefinitionIndex = 5383;

	class TutorialQueryScene : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* sceneIds; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSCENE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
