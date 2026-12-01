#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class InLevelTarotCardSubsystem; }
namespace MoleMole { class InLevelTarotCardSubsystem_Selection; }
namespace System { class Action; }

#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F036D0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___C__DISPLAYCLASS7_0__TRYOPEN_B__0_OFFSET UNITYSDK_OFFSET(0x14F036E0)
#define MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___C__DISPLAYCLASS7_0__TRYOPEN_B__1_OFFSET UNITYSDK_OFFSET(0x14F03710)

namespace MoleMole
{
	inline static constexpr unsigned int InLevelTarotCardSubsystem___c__DisplayClass7_0_TypeDefinitionIndex = 61325;

	class InLevelTarotCardSubsystem___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::MoleMole::InLevelTarotCardSubsystem_Selection* selection; // 0x10
		::MoleMole::InLevelTarotCardSubsystem* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryOpen_b__0(::System::Int32 index, ::System::Int32 itemId, ::System::Action* _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___C__DISPLAYCLASS7_0__TRYOPEN_B__0_OFFSET))(this, index, itemId, _);
		}

		::System::Void _TryOpen_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELTAROTCARDSUBSYSTEM___C__DISPLAYCLASS7_0__TRYOPEN_B__1_OFFSET))(this);
		}
	};
}
