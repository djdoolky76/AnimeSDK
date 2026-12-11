#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBA4970)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBA4980)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xCBA45E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA4920)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBA4910)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerHasTag_TypeDefinitionIndex = 15527;

	class TutorialQueryPlayerHasTag : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* newTags; // 0x20
		::miHoYo::HYG::Entities::Entity _player; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
