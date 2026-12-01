#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIBJLPOLADC;
namespace MoleMole { class UIHollowCardOptionsDialogContext; }

#define IIBJLPOLADC_JFEMOEKCAEN_ILCMEEILHAB_OFFSET UNITYSDK_OFFSET(0x13C73B80)
#define IIBJLPOLADC_JFEMOEKCAEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13C73B70)

inline static constexpr unsigned int IIBJLPOLADC_JFEMOEKCAEN_TypeDefinitionIndex = 71622;

class IIBJLPOLADC_JFEMOEKCAEN : public ::System::Object
{
public:
	::MoleMole::UIHollowCardOptionsDialogContext* JFOCNGJBBPF; // 0x10
	::IIBJLPOLADC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_JFEMOEKCAEN__CTOR_OFFSET))(this);
	}

	::System::Void ILCMEEILHAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_JFEMOEKCAEN_ILCMEEILHAB_OFFSET))(this);
	}
};
