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

#define CFEAFOOLNFF_HKAAENEJDBJ_OFFSET UNITYSDK_OFFSET(0x18009A00)
#define CFEAFOOLNFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18009C80)
#define CFEAFOOLNFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18009BF0)
#define CFEAFOOLNFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18009870)
#define CFEAFOOLNFF__CTOR_OFFSET UNITYSDK_OFFSET(0x18009C70)

inline static constexpr unsigned int CFEAFOOLNFF_TypeDefinitionIndex = 96520;

class CFEAFOOLNFF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x18
	::UnityEngine::RectTransform* KJGCKECGJPC; // 0x20
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CIOEHGHGHBE; // 0x28
	::UnityEngine::RectTransform* IECMILHLJEM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEAFOOLNFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFEAFOOLNFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HKAAENEJDBJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFEAFOOLNFF_HKAAENEJDBJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFEAFOOLNFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEAFOOLNFF_OOMHGIGLFKE_OFFSET))(this);
	}
};
