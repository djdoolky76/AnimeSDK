#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCPPOLDGNDL;
namespace MoleMole { class VOPerformSubSystem; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS92_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12B7D2E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS92_0___OPENBLACKCURTAIN_B__1_OFFSET UNITYSDK_OFFSET(0x12B7D2F0)

namespace MoleMole
{
	inline static constexpr unsigned int VOPerformSubSystem___c__DisplayClass92_0_TypeDefinitionIndex = 92724;

	class VOPerformSubSystem___c__DisplayClass92_0 : public ::System::Object
	{
	public:
		::MoleMole::VOPerformSubSystem* __4__this; // 0x10
		::System::Action_1<::System::Object*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS92_0__CTOR_OFFSET))(this);
		}

		::System::Void __OpenBlackCurtain_b__1(::HCPPOLDGNDL* t)
		{
			return ((::System::Void(*)(::PVOID, ::HCPPOLDGNDL*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS92_0___OPENBLACKCURTAIN_B__1_OFFSET))(this, t);
		}
	};
}
