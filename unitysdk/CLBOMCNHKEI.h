#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CLBOMCNHKEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BE4860)
#define CLBOMCNHKEI_NOGNIKCFPAO_OFFSET UNITYSDK_OFFSET(0x17BE4660)
#define CLBOMCNHKEI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BE47B0)
#define CLBOMCNHKEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BE43C0)
#define CLBOMCNHKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE4850)

inline static constexpr unsigned int CLBOMCNHKEI_TypeDefinitionIndex = 52340;

class CLBOMCNHKEI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PFIJMODDEJK; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BPDIGDJHOHL; // 0x28
	::UnityEngine::GameObject* GBGEKILEGPH; // 0x30
	::UnityEngine::UI::VerticalLayoutGroup* ENGFPICGAEL; // 0x38
	::FBHGBBPGIDE* AEKMLDFPGJJ; // 0x40
	::UnityEngine::GameObject* ICOLIHNIGCL; // 0x48
	::UnityEngine::UI::LayoutElement* EAFKDGODHGK; // 0x50
	::MonoUITableScrollV2* DHKAMFGCJLK; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CGIHAILMHFB; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBOMCNHKEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLBOMCNHKEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* NOGNIKCFPAO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLBOMCNHKEI_NOGNIKCFPAO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBOMCNHKEI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLBOMCNHKEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
