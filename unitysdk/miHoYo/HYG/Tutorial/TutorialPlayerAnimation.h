#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xD0102A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD00FC50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xD00FD70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD010160)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xD010290)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD010280)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xD00FC40)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialPlayerAnimation_TypeDefinitionIndex = 1703;

	class TutorialPlayerAnimation : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* animationTags; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ATLStateInfo>* result; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* animationName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERANIMATION_DOPREPARE_OFFSET))(this);
		}
	};
}
