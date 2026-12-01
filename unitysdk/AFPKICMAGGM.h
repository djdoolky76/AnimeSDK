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

#define AFPKICMAGGM_HKAAENEJDBJ_OFFSET UNITYSDK_OFFSET(0x15AFF0A0)
#define AFPKICMAGGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15AFF320)
#define AFPKICMAGGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15AFF290)
#define AFPKICMAGGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15AFEF10)
#define AFPKICMAGGM__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFF310)

inline static constexpr unsigned int AFPKICMAGGM_TypeDefinitionIndex = 80504;

class AFPKICMAGGM : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CIOEHGHGHBE; // 0x18
	::UnityEngine::RectTransform* IECMILHLJEM; // 0x20
	::UnityEngine::RectTransform* KJGCKECGJPC; // 0x28
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPKICMAGGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFPKICMAGGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPKICMAGGM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFPKICMAGGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HKAAENEJDBJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFPKICMAGGM_HKAAENEJDBJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
