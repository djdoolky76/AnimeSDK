#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIAbyssS2InlevelMapAreaWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define BFEGHMMOOPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13746780)
#define BFEGHMMOOPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13746660)
#define BFEGHMMOOPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13746420)
#define BFEGHMMOOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x13746770)

inline static constexpr unsigned int BFEGHMMOOPE_TypeDefinitionIndex = 74398;

class BFEGHMMOOPE : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2InlevelMapAreaWidgetController*>* AOJNNHADPGB; // 0x18
	::EBCLJGKEICM* GMIPHDJOECL; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* LPCCGICEKJB; // 0x28
	::EBCLJGKEICM* LJGFMLJANOD; // 0x30
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::MoleMole::MonoGamepadModule* JPFBKPEAPKA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGHMMOOPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFEGHMMOOPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFEGHMMOOPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGHMMOOPE_OOMHGIGLFKE_OFFSET))(this);
	}
};
