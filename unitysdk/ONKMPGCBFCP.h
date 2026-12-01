#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIRopeMakerWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define ONKMPGCBFCP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15377300)
#define ONKMPGCBFCP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15377230)
#define ONKMPGCBFCP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15376FF0)
#define ONKMPGCBFCP__CTOR_OFFSET UNITYSDK_OFFSET(0x153772F0)

inline static constexpr unsigned int ONKMPGCBFCP_TypeDefinitionIndex = 73148;

class ONKMPGCBFCP : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIRopeMakerWidgetController*>* DOPNKBLFJFM; // 0x18
	::UnityEngine::UI::Extension::UITabButton* AOAIGMBOAPG; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* BDCHMOPOALH; // 0x30
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x38
	::UnityEngine::UI::Extension::UITabButton* MCOLCOLFELB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKMPGCBFCP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_OOMHGIGLFKE_OFFSET))(this);
	}
};
