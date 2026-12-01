#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class HCPPOLDGNDL;
namespace MoleMole { class VOPerformSubSystem; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS93_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1D48C0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS93_0___CLOSEBLACKCURTAIN_B__0_OFFSET UNITYSDK_OFFSET(0x1B1D48D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS93_0___CLOSEBLACKCURTAIN_B__1_OFFSET UNITYSDK_OFFSET(0x1B1D4A00)

namespace MoleMole
{
	inline static constexpr unsigned int VOPerformSubSystem___c__DisplayClass93_0_TypeDefinitionIndex = 92714;

	class VOPerformSubSystem___c__DisplayClass93_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* callback; // 0x10
		::MoleMole::VOPerformSubSystem* __4__this; // 0x18
		::System::String* pendingCurtainName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS93_0__CTOR_OFFSET))(this);
		}

		::System::Void __CloseBlackCurtain_b__0(::KFPLIBLCPLG_BILLFDAJGAF reason)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS93_0___CLOSEBLACKCURTAIN_B__0_OFFSET))(this, reason);
		}

		::System::Void __CloseBlackCurtain_b__1(::HCPPOLDGNDL* t)
		{
			return ((::System::Void(*)(::PVOID, ::HCPPOLDGNDL*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS93_0___CLOSEBLACKCURTAIN_B__1_OFFSET))(this, t);
		}
	};
}
