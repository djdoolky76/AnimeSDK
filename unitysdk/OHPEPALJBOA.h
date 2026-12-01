#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COJFHKCJKFC.h"
#include "unitysdk/PFGAMMFBDPA.h"

class CNHFCDBGCON;
class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define OHPEPALJBOA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x116B3620)
#define OHPEPALJBOA_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x116B3560)
#define OHPEPALJBOA_GGOBEPCDOHE_OFFSET UNITYSDK_OFFSET(0x116B35D0)
#define OHPEPALJBOA_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x116B3670)
#define OHPEPALJBOA__CTOR_OFFSET UNITYSDK_OFFSET(0x116B34A0)

inline static constexpr unsigned int OHPEPALJBOA_TypeDefinitionIndex = 43315;

class OHPEPALJBOA : public ::COJFHKCJKFC
{
public:
	::CNHFCDBGCON* IGPFDOGBKKP; // 0x20

	::System::Void _ctor(::KOGFHPBHJLL* BJLGLICNOEO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + OHPEPALJBOA__CTOR_OFFSET))(this, BJLGLICNOEO);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPEPALJBOA_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + OHPEPALJBOA_APNOPDLLKKA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void GGOBEPCDOHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPEPALJBOA_GGOBEPCDOHE_OFFSET))(this);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + OHPEPALJBOA_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}
};
