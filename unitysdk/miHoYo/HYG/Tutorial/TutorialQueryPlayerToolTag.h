#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xD508930)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD508820)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xD5084F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD5087D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD508920)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerToolTag_TypeDefinitionIndex = 18943;

	class TutorialQueryPlayerToolTag : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* toolTags; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOLTAG_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
