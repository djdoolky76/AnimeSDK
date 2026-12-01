#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JGPPOMNADID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18274950)
#define JGPPOMNADID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x182747F0)
#define JGPPOMNADID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182745D0)
#define JGPPOMNADID__CTOR_OFFSET UNITYSDK_OFFSET(0x18274940)

inline static constexpr unsigned int JGPPOMNADID_TypeDefinitionIndex = 91303;

class JGPPOMNADID : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EOAFAECOLFG; // 0x18
	::FBHGBBPGIDE* EGDEFLLPPOL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::EBCLJGKEICM* DONHPEBLKLE; // 0x40
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPPOMNADID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGPPOMNADID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPPOMNADID_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGPPOMNADID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
