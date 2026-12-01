#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define NOLIILPEKKH_HLEFIMALLMD_OFFSET UNITYSDK_OFFSET(0x137EDF30)
#define NOLIILPEKKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137EE1B0)
#define NOLIILPEKKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x137EE120)
#define NOLIILPEKKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137EDDB0)
#define NOLIILPEKKH__CTOR_OFFSET UNITYSDK_OFFSET(0x137EE1A0)

inline static constexpr unsigned int NOLIILPEKKH_TypeDefinitionIndex = 96330;

class NOLIILPEKKH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x18
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OHLOAIMGCJH; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLIILPEKKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOLIILPEKKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLIILPEKKH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOLIILPEKKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HLEFIMALLMD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOLIILPEKKH_HLEFIMALLMD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
