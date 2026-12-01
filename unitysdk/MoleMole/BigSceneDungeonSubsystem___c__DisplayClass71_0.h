#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PHIAANKEGJB;
namespace System { class String; }

#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS71_0__ADDCOUNTUPTIMERTASK_B__0_OFFSET UNITYSDK_OFFSET(0x175C4890)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS71_0__CTOR_OFFSET UNITYSDK_OFFSET(0x175C4880)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneDungeonSubsystem___c__DisplayClass71_0_TypeDefinitionIndex = 42755;

	class BigSceneDungeonSubsystem___c__DisplayClass71_0 : public ::System::Object
	{
	public:
		::System::String* tagName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS71_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _AddCountUpTimerTask_b__0(::PHIAANKEGJB* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::PHIAANKEGJB*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS71_0__ADDCOUNTUPTIMERTASK_B__0_OFFSET))(this, x);
		}
	};
}
