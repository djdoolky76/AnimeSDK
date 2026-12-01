#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define JMBFCEIKEBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F1A4D0)
#define JMBFCEIKEBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F1A400)
#define JMBFCEIKEBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F1A1E0)
#define JMBFCEIKEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x18F1A4C0)

inline static constexpr unsigned int JMBFCEIKEBK_TypeDefinitionIndex = 65715;

class JMBFCEIKEBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FPOKDFOBLPB; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* MLBDPFKNCDF; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HMLGCPDBKBK; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* GHLLILLPCIC; // 0x38
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x40
	::UnityEngine::GameObject* NDFJCLGAIOP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBFCEIKEBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMBFCEIKEBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMBFCEIKEBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBFCEIKEBK_OOMHGIGLFKE_OFFSET))(this);
	}
};
