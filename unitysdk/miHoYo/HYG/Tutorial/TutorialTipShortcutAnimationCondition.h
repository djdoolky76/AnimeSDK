#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPSHORTCUTANIMATIONCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCECB4B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPSHORTCUTANIMATIONCONDITION_ISMATCH_OFFSET UNITYSDK_OFFSET(0xCECB1E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPSHORTCUTANIMATIONCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCECB420)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTipShortcutAnimationCondition_TypeDefinitionIndex = 16663;

	class TutorialTipShortcutAnimationCondition : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* conditions; // 0x10
		::System::Boolean initialized; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPSHORTCUTANIMATIONCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPSHORTCUTANIMATIONCONDITION_ISMATCH_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPSHORTCUTANIMATIONCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
