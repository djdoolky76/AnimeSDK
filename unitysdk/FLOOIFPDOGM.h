#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIAntiqueCollectWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define FLOOIFPDOGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15747C30)
#define FLOOIFPDOGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15747B80)
#define FLOOIFPDOGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15747A00)
#define FLOOIFPDOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x15747C20)

inline static constexpr unsigned int FLOOIFPDOGM_TypeDefinitionIndex = 51652;

class FLOOIFPDOGM : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIAntiqueCollectWidgetController*>* PKKJHBINAKM; // 0x18
	::EBCLJGKEICM* DFDINFMFELD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOOIFPDOGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLOOIFPDOGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLOOIFPDOGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOOIFPDOGM_OOMHGIGLFKE_OFFSET))(this);
	}
};
