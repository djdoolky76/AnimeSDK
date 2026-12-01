#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define CEOIOIKJOMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D6A0640)
#define CEOIOIKJOMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D6A0590)
#define CEOIOIKJOMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D6A0400)
#define CEOIOIKJOMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A0630)

inline static constexpr unsigned int CEOIOIKJOMK_TypeDefinitionIndex = 93168;

class CEOIOIKJOMK : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* BACIAGJMNJN; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* NEJNNIKFKFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOIOIKJOMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_OOMHGIGLFKE_OFFSET))(this);
	}
};
