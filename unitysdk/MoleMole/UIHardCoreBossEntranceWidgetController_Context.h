#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DFKLLNMHNFH;
class EOOJJHFONMO;

#define MOLEMOLE_UIHARDCOREBOSSENTRANCEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6068D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHardCoreBossEntranceWidgetController_Context_TypeDefinitionIndex = 42855;

	class UIHardCoreBossEntranceWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EOOJJHFONMO* SeasonData; // 0x28
		::DFKLLNMHNFH* LevelData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHARDCOREBOSSENTRANCEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
