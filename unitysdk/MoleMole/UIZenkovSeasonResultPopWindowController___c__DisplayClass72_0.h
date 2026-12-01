#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHBDBMHJDCI;

#define MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS72_0__CTOR_OFFSET UNITYSDK_OFFSET(0x17395CB0)
#define MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS72_0__LOADMEDALPREFAB_B__0_OFFSET UNITYSDK_OFFSET(0x17395CC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovSeasonResultPopWindowController___c__DisplayClass72_0_TypeDefinitionIndex = 75743;

	class UIZenkovSeasonResultPopWindowController___c__DisplayClass72_0 : public ::System::Object
	{
	public:
		::System::Int32 medalGroupID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS72_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _LoadMedalPrefab_b__0(::NHBDBMHJDCI* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS72_0__LOADMEDALPREFAB_B__0_OFFSET))(this, x);
		}
	};
}
