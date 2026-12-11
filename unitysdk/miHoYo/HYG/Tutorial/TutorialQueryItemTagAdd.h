#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD_CHECKITEMADD_OFFSET UNITYSDK_OFFSET(0xAC11610)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC119B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xAC11570)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD__CTOR_OFFSET UNITYSDK_OFFSET(0xAC11AB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC11B00)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryItemTagAdd_TypeDefinitionIndex = 4522;

	class TutorialQueryItemTagAdd : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* newTags; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean CheckItemAdd(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD_CHECKITEMADD_OFFSET))(ECBE07B088EA8FC7);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYITEMTAGADD___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
