#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define ACDEPNEGJKB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14492830)
#define ACDEPNEGJKB_LGNHBBJKIHC_OFFSET UNITYSDK_OFFSET(0x14492540)
#define ACDEPNEGJKB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14492740)
#define ACDEPNEGJKB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14492310)
#define ACDEPNEGJKB__CTOR_OFFSET UNITYSDK_OFFSET(0x14492820)

inline static constexpr unsigned int ACDEPNEGJKB_TypeDefinitionIndex = 65198;

class ACDEPNEGJKB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DKABGFFFKIC; // 0x18
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x20
	::EBCLJGKEICM* DGKGMKGHIMJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* COICGKBHAED; // 0x30
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x38
	::EBCLJGKEICM* PMAAOICMCCB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IBDAGMMLNAH; // 0x48
	::System::Collections::Generic::List_1<::System::Object*>* JLKNGIMLPOM; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* KEKCABGNALB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDEPNEGJKB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACDEPNEGJKB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACDEPNEGJKB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDEPNEGJKB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* LGNHBBJKIHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACDEPNEGJKB_LGNHBBJKIHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
