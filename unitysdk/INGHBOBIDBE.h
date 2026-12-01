#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define INGHBOBIDBE_GJBGIDFEBHA_OFFSET UNITYSDK_OFFSET(0x160B52D0)
#define INGHBOBIDBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160B54D0)
#define INGHBOBIDBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160B5420)
#define INGHBOBIDBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160B5100)
#define INGHBOBIDBE__CTOR_OFFSET UNITYSDK_OFFSET(0x160B54C0)

inline static constexpr unsigned int INGHBOBIDBE_TypeDefinitionIndex = 64827;

class INGHBOBIDBE : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GABMOCAOPCM; // 0x18
	::FBHGBBPGIDE* DFJDKHHBBOB; // 0x20
	::FBHGBBPGIDE* HBHOGKPIEJF; // 0x28
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGHBOBIDBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INGHBOBIDBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INGHBOBIDBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGHBOBIDBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GJBGIDFEBHA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INGHBOBIDBE_GJBGIDFEBHA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
