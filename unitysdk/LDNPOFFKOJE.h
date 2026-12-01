#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKNFHKAOAA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class KOEFEOMFMBM;
class MFADKANMGKI;
namespace MoleMole { class UIInterKnowCoursePanelWidgetController; }

#define LDNPOFFKOJE_DEFBIJAHBKB_OFFSET UNITYSDK_OFFSET(0x17F64EF0)
#define LDNPOFFKOJE_HCGJJGEDCFP_OFFSET UNITYSDK_OFFSET(0x17F64FB0)
#define LDNPOFFKOJE_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x17F65170)
#define LDNPOFFKOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x17F64EE0)

inline static constexpr unsigned int LDNPOFFKOJE_TypeDefinitionIndex = 66878;

class LDNPOFFKOJE : public ::System::Object
{
public:
	::KOEFEOMFMBM* IPLAELGJOEK; // 0x10
	::MoleMole::UIInterKnowCoursePanelWidgetController* PCEOKBGDCJF; // 0x18
	::NHKNFHKAOAA BAOFJNDGGCL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNPOFFKOJE__CTOR_OFFSET))(this);
	}

	::System::Void DEFBIJAHBKB(::NHKNFHKAOAA NBNDOIFEJLL)
	{
		return ((::System::Void(*)(::PVOID, ::NHKNFHKAOAA))((::PBYTE)hIl2Cpp + LDNPOFFKOJE_DEFBIJAHBKB_OFFSET))(this, NBNDOIFEJLL);
	}

	::System::Void HCGJJGEDCFP(::MFADKANMGKI* IALKMPHFDAN)
	{
		return ((::System::Void(*)(::PVOID, ::MFADKANMGKI*))((::PBYTE)hIl2Cpp + LDNPOFFKOJE_HCGJJGEDCFP_OFFSET))(this, IALKMPHFDAN);
	}

	::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + LDNPOFFKOJE_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}
};
