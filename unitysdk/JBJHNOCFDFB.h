#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIVHSStoreWidgetWidgetController; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define JBJHNOCFDFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D85290)
#define JBJHNOCFDFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D85130)
#define JBJHNOCFDFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D84F20)
#define JBJHNOCFDFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D85280)

inline static constexpr unsigned int JBJHNOCFDFB_TypeDefinitionIndex = 43327;

class JBJHNOCFDFB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KOKLCNBLIAC; // 0x18
	::EBCLJGKEICM* HMAEGLCEKPD; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* DGDPLHHPFNC; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIVHSStoreWidgetWidgetController*>* CGPFLPPMCAP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJHNOCFDFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBJHNOCFDFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJHNOCFDFB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBJHNOCFDFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
