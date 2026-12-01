#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;
namespace MoleMole { class PinballSubsystem; }

#define MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS513_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1347F850)
#define MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS513_0__ISMOVERINSIDEANYPADDLEREHITGUARDZONE_B__0_OFFSET UNITYSDK_OFFSET(0x1347F860)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem___c__DisplayClass513_0_TypeDefinitionIndex = 69720;

	class PinballSubsystem___c__DisplayClass513_0 : public ::System::Object
	{
	public:
		::HCGPJGBFIAC* mover; // 0x10
		::MoleMole::PinballSubsystem* __4__this; // 0x18
		::UnityEngine::Vector3 moverCenter; // 0x20
		::System::Boolean hasContact; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS513_0__CTOR_OFFSET))(this);
		}

		::System::Void _IsMoverInsideAnyPaddleRehitGuardZone_b__0(::HCGPJGBFIAC* paddle)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS513_0__ISMOVERINSIDEANYPADDLEREHITGUARDZONE_B__0_OFFSET))(this, paddle);
		}
	};
}
