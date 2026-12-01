#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI { class LayoutElement; }
template <typename T> class GAHFEIFNJIF_1;

#define JFDNOMGOONL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A08E4C0)
#define JFDNOMGOONL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A08E3B0)
#define JFDNOMGOONL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A08E1D0)
#define JFDNOMGOONL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A08E4B0)

inline static constexpr unsigned int JFDNOMGOONL_TypeDefinitionIndex = 42118;

class JFDNOMGOONL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HBHOGKPIEJF; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* BOFLHDNHDCH; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::UnityEngine::UI::LayoutElement* GEJDBKGHKEF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDNOMGOONL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFDNOMGOONL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDNOMGOONL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFDNOMGOONL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
