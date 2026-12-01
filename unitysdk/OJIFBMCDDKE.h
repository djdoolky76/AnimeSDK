#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define OJIFBMCDDKE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5BBEF0)
#define OJIFBMCDDKE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5BBE40)
#define OJIFBMCDDKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5BBC90)
#define OJIFBMCDDKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BBEE0)

inline static constexpr unsigned int OJIFBMCDDKE_TypeDefinitionIndex = 59972;

class OJIFBMCDDKE : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* GHLLILLPCIC; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::UnityEngine::UI::Extension::UITabButtonGroup* JDOGHNBBMJO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIFBMCDDKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJIFBMCDDKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJIFBMCDDKE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIFBMCDDKE_OOMHGIGLFKE_OFFSET))(this);
	}
};
