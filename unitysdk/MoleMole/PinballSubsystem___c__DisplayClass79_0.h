#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCGPJGBFIAC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS79_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18D20280)
#define MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS79_0__MAKEROOMFORACTIVERUNTIMECLONEBALLS_B__0_OFFSET UNITYSDK_OFFSET(0x18D20290)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem___c__DisplayClass79_0_TypeDefinitionIndex = 69705;

	class PinballSubsystem___c__DisplayClass79_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::HCGPJGBFIAC*>* activeCloneBalls; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS79_0__CTOR_OFFSET))(this);
		}

		::System::Void _MakeRoomForActiveRuntimeCloneBalls_b__0(::HCGPJGBFIAC* runtimeEntity)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__DISPLAYCLASS79_0__MAKEROOMFORACTIVERUNTIMECLONEBALLS_B__0_OFFSET))(this, runtimeEntity);
		}
	};
}
