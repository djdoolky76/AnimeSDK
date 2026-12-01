#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
template <typename T> class GAHFEIFNJIF_1;

#define FHKDMNCHEAN_DBKINFNBJMF_OFFSET UNITYSDK_OFFSET(0x16033250)
#define FHKDMNCHEAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160334F0)
#define FHKDMNCHEAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16033440)
#define FHKDMNCHEAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160330A0)
#define FHKDMNCHEAN__CTOR_OFFSET UNITYSDK_OFFSET(0x160334E0)

inline static constexpr unsigned int FHKDMNCHEAN_TypeDefinitionIndex = 80631;

class FHKDMNCHEAN : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HHMFIDMFLCM; // 0x18
	::UnityEngine::RectTransform* MHAPDHLOMME; // 0x20
	::EBCLJGKEICM* GEGOCIINCKG; // 0x28
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKDMNCHEAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHKDMNCHEAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKDMNCHEAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* DBKINFNBJMF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHKDMNCHEAN_DBKINFNBJMF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHKDMNCHEAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
