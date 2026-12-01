#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JCLOKDEPJPI;
namespace System { class String; }

#define MOLEMOLE_UISCARYNIGHTLEFTTABBTNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A06B500)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightLeftTabBtnWidgetController_Context_TypeDefinitionIndex = 43285;

	class UIScaryNightLeftTabBtnWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* NameKey; // 0x28
		::JCLOKDEPJPI* RedSignNode; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTLEFTTABBTNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
