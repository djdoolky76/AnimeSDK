#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALDFGGJIMDM;
class LGAKCFGJIAA;

#define MOLEMOLE_UITITLESELECTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1666F230)
#define MOLEMOLE_UITITLESELECTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__ONUPDATETITLEDATA_B__0_OFFSET UNITYSDK_OFFSET(0x1666F240)

namespace MoleMole
{
	inline static constexpr unsigned int UITitleSelectDialogPopWindowController___c__DisplayClass56_0_TypeDefinitionIndex = 74714;

	class UITitleSelectDialogPopWindowController___c__DisplayClass56_0 : public ::System::Object
	{
	public:
		::ALDFGGJIMDM* variableTemplateExt; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITITLESELECTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnUpdateTitleData_b__0(::LGAKCFGJIAA* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::LGAKCFGJIAA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITITLESELECTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__ONUPDATETITLEDATA_B__0_OFFSET))(this, data);
		}
	};
}
