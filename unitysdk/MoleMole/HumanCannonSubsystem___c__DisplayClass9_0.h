#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HumanCannonSubsystem; }
namespace MoleMole { class HumanCannonSubsystem_HumanCannonContext; }
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1954A320)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS9_0__TRYCREATEAIMEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0x1954A330)

namespace MoleMole
{
	inline static constexpr unsigned int HumanCannonSubsystem___c__DisplayClass9_0_TypeDefinitionIndex = 54720;

	class HumanCannonSubsystem___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::MoleMole::HumanCannonSubsystem_HumanCannonContext* context; // 0x10
		::MoleMole::HumanCannonSubsystem* __4__this; // 0x18
		::System::UInt32 generation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryCreateAimEffect_b__0(::MoleMole::Battle::Entity* effect)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS9_0__TRYCREATEAIMEFFECT_B__0_OFFSET))(this, effect);
		}
	};
}
