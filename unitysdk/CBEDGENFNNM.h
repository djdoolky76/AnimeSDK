#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define CBEDGENFNNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15AA9580)
#define CBEDGENFNNM_JMBKJJJNNAC_OFFSET UNITYSDK_OFFSET(0x15AA92B0)
#define CBEDGENFNNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15AA9490)
#define CBEDGENFNNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15AA9080)
#define CBEDGENFNNM__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA9570)

inline static constexpr unsigned int CBEDGENFNNM_TypeDefinitionIndex = 70132;

class CBEDGENFNNM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* PGKNHDNCBIG; // 0x18
	::UnityEngine::Animation* NBMDNPIGAPA; // 0x20
	::EBCLJGKEICM* PDFDCFHGAMG; // 0x28
	::FBHGBBPGIDE* MDBKAPMJEML; // 0x30
	::UnityEngine::RectTransform* IPMPPHNKNGK; // 0x38
	::UnityEngine::RectTransform* FLONGMEPGKN; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* IIBEMPHMOMG; // 0x50
	::UnityEngine::RectTransform* IINCILJJCGO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEDGENFNNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBEDGENFNNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* JMBKJJJNNAC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBEDGENFNNM_JMBKJJJNNAC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBEDGENFNNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEDGENFNNM_OOMHGIGLFKE_OFFSET))(this);
	}
};
