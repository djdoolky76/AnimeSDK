#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define GLBNPBOCNDN_GMPLACGOBBH_OFFSET UNITYSDK_OFFSET(0x1753F960)
#define GLBNPBOCNDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1753FC50)
#define GLBNPBOCNDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1753FB50)
#define GLBNPBOCNDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1753F740)
#define GLBNPBOCNDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1753FC40)

inline static constexpr unsigned int GLBNPBOCNDN_TypeDefinitionIndex = 86878;

class GLBNPBOCNDN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::FBHGBBPGIDE* AAABJPBGMHM; // 0x20
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JCDOFKILPIO; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* EEEJOLGGBCO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBNPBOCNDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* GMPLACGOBBH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_GMPLACGOBBH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OOMHGIGLFKE_OFFSET))(this);
	}
};
