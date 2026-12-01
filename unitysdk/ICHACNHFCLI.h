#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define ICHACNHFCLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116717C0)
#define ICHACNHFCLI_NPLANABFEHO_OFFSET UNITYSDK_OFFSET(0x116714C0)
#define ICHACNHFCLI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116716B0)
#define ICHACNHFCLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11671210)
#define ICHACNHFCLI__CTOR_OFFSET UNITYSDK_OFFSET(0x116717B0)

inline static constexpr unsigned int ICHACNHFCLI_TypeDefinitionIndex = 57393;

class ICHACNHFCLI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KMPPKHPBMEB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KIOLDOPIADI; // 0x20
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* ALKACMFKGMM; // 0x28
	::EBCLJGKEICM* KIMBIHONJDH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CILDCEBOOHL; // 0x38
	::UnityEngine::Animation* MEDMIPGHHFM; // 0x40
	::MonoUITableScrollV2* MMAONBJLEOG; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50
	::FBHGBBPGIDE* DOOPLJPFBNF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x60
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AGDCDBHIALM; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BNNCLPCBFHA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* CDDKHDCJJOP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHACNHFCLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHACNHFCLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHACNHFCLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NPLANABFEHO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHACNHFCLI_NPLANABFEHO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHACNHFCLI_OOMHGIGLFKE_OFFSET))(this);
	}
};
