#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define IDHNDEJEMMK_HKAAENEJDBJ_OFFSET UNITYSDK_OFFSET(0x1A12CCA0)
#define IDHNDEJEMMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A12CF20)
#define IDHNDEJEMMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A12CE90)
#define IDHNDEJEMMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A12CAE0)
#define IDHNDEJEMMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A12CF10)

inline static constexpr unsigned int IDHNDEJEMMK_TypeDefinitionIndex = 74400;

class IDHNDEJEMMK : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CIOEHGHGHBE; // 0x18
	::UnityEngine::RectTransform* KJGCKECGJPC; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x30
	::UnityEngine::RectTransform* IECMILHLJEM; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHNDEJEMMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDHNDEJEMMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDHNDEJEMMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHNDEJEMMK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HKAAENEJDBJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDHNDEJEMMK_HKAAENEJDBJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
