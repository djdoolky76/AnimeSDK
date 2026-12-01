#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define PPKIEDDJHAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153C39F0)
#define PPKIEDDJHAO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153C38E0)
#define PPKIEDDJHAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153C3700)
#define PPKIEDDJHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x153C39E0)

inline static constexpr unsigned int PPKIEDDJHAO_TypeDefinitionIndex = 96426;

class PPKIEDDJHAO : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* HGDHADBMFOJ; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* BOBLGBANNGO; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* DCBLHMDKADN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKIEDDJHAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPKIEDDJHAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPKIEDDJHAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKIEDDJHAO_OOMHGIGLFKE_OFFSET))(this);
	}
};
