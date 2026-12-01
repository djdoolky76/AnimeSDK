#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIShareBtnWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define NJEICOPNEKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A22A10)
#define NJEICOPNEKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A22740)
#define NJEICOPNEKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A22300)
#define NJEICOPNEKI__CTOR_OFFSET UNITYSDK_OFFSET(0x12A22A00)

inline static constexpr unsigned int NJEICOPNEKI_TypeDefinitionIndex = 65128;

class NJEICOPNEKI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NPBMKBHKMKD; // 0x18
	::FBHGBBPGIDE* PCGCFLLPCFM; // 0x20
	::UnityEngine::GameObject* BDGPDHLMEGG; // 0x28
	::FBHGBBPGIDE* HFDHNCOHHPG; // 0x30
	::FBHGBBPGIDE* PMLIDJOFLDG; // 0x38
	::FBHGBBPGIDE* JBMANOJIBHA; // 0x40
	::FBHGBBPGIDE* IJCCGLICKGE; // 0x48
	::EBCLJGKEICM* BCNODCMCKGM; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* DCJCICLIIMH; // 0x58
	::FBHGBBPGIDE* EOJLMNIEMLP; // 0x60
	::UnityEngine::GameObject* DGABNAHKLOG; // 0x68
	::FBHGBBPGIDE* JBEEFLDIEBO; // 0x70
	::FBHGBBPGIDE* MHCPMKMCBKB; // 0x78
	::FBHGBBPGIDE* IMGGIDDFAOP; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* KINCBMFBJKH; // 0x88
	::FBHGBBPGIDE* BPJLCEEIFHC; // 0x90
	::FBHGBBPGIDE* FKLCIKFDEPE; // 0x98
	::DKHLMKMHCDN_1<::MoleMole::UIShareBtnWidgetController*>* DIMNGAKLEPB; // 0xA0
	::FBHGBBPGIDE* NOPJIMFHKBI; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEICOPNEKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJEICOPNEKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJEICOPNEKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEICOPNEKI_OOMHGIGLFKE_OFFSET))(this);
	}
};
