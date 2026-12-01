#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define CJCMPFNLBPK_EPOFPIOINOO_OFFSET UNITYSDK_OFFSET(0x129791A0)
#define CJCMPFNLBPK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12979480)
#define CJCMPFNLBPK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12979390)
#define CJCMPFNLBPK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12978F90)
#define CJCMPFNLBPK__CTOR_OFFSET UNITYSDK_OFFSET(0x12979470)

inline static constexpr unsigned int CJCMPFNLBPK_TypeDefinitionIndex = 54315;

class CJCMPFNLBPK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NBENIDDKOLJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* MFIGGEJGNLJ; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* KFOMLDJDGPG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCMPFNLBPK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* EPOFPIOINOO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_EPOFPIOINOO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCMPFNLBPK_OOMHGIGLFKE_OFFSET))(this);
	}
};
