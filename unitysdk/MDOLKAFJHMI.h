#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelCardOptionsDialogContext; }
namespace MoleMole { class UIInLevelCardOptionsDialogPopWindowController; }
namespace System { class Action; }

#define MDOLKAFJHMI_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x159A8480)
#define MDOLKAFJHMI_EIHLHAHOKEK_OFFSET UNITYSDK_OFFSET(0x159A82E0)
#define MDOLKAFJHMI_KANNKIKIAHN_OFFSET UNITYSDK_OFFSET(0x159A84D0)
#define MDOLKAFJHMI_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x159A84E0)
#define MDOLKAFJHMI_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x159A8290)
#define MDOLKAFJHMI_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x159A8320)
#define MDOLKAFJHMI_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x159A82D0)
#define MDOLKAFJHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x159A84C0)

inline static constexpr unsigned int MDOLKAFJHMI_TypeDefinitionIndex = 68566;

class MDOLKAFJHMI : public ::System::Object
{
public:
	::MoleMole::UIInLevelCardOptionsDialogPopWindowController* DCFGPKLKLCF; // 0x10
	::MoleMole::UIInLevelCardOptionsDialogContext* JFOCNGJBBPF; // 0x18
	::System::Boolean PENEEKIKPKB; // 0x20

	::System::Void _ctor(::MoleMole::UIInLevelCardOptionsDialogContext* IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelCardOptionsDialogContext*))((::PBYTE)hIl2Cpp + MDOLKAFJHMI__CTOR_OFFSET))(this, IPLFPALKGGO);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOLKAFJHMI_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOLKAFJHMI_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Int32 EIHLHAHOKEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOLKAFJHMI_EIHLHAHOKEK_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MDOLKAFJHMI_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOLKAFJHMI_EBICGIIILMK_OFFSET))(this);
	}

	::MoleMole::UIInLevelCardOptionsDialogPopWindowController* KANNKIKIAHN()
	{
		return ((::MoleMole::UIInLevelCardOptionsDialogPopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOLKAFJHMI_KANNKIKIAHN_OFFSET))(this);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOLKAFJHMI_LNAJEJCNMJA_OFFSET))(this);
	}
};
