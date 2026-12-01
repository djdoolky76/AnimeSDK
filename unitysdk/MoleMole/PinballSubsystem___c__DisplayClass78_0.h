#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCGPJGBFIAC;

#define MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS78_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1347F8E0)
#define MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS78_0__GETPINBALLBALLCOUNT_B__0_OFFSET UNITYSDK_OFFSET(0x1347F8F0)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem___c__DisplayClass78_0_TypeDefinitionIndex = 69701;

	class PinballSubsystem___c__DisplayClass78_0 : public ::System::Object
	{
	public:
		::System::Boolean activeOnly; // 0x10
		::System::Boolean cloneOnly; // 0x11
		::System::Byte _padding0[0x2];
		::System::Int32 count; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS78_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetPinballBallCount_b__0(::HCGPJGBFIAC* runtimeEntity)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS78_0__GETPINBALLBALLCOUNT_B__0_OFFSET))(this, runtimeEntity);
		}
	};
}
