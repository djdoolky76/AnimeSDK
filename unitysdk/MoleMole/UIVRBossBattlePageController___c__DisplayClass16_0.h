#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECKKMHGKIKI.h"

#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12B4D700)
#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS16_0__ONSHOW_B__3_OFFSET UNITYSDK_OFFSET(0x12B4D710)
#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS16_0__ONSHOW_B__4_OFFSET UNITYSDK_OFFSET(0x12B4D750)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossBattlePageController___c__DisplayClass16_0_TypeDefinitionIndex = 68905;

	class UIVRBossBattlePageController___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::Int32 materialItemId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnShow_b__3(::ECKKMHGKIKI preview)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECKKMHGKIKI))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS16_0__ONSHOW_B__3_OFFSET))(this, preview);
		}

		::System::Boolean _OnShow_b__4(::ECKKMHGKIKI preview)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECKKMHGKIKI))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS16_0__ONSHOW_B__4_OFFSET))(this, preview);
		}
	};
}
