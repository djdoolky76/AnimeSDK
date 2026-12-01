#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGICNEFDOJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1584DE60)
#define KGICNEFDOJO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1584DD00)
#define KGICNEFDOJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1584DA70)
#define KGICNEFDOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1584DE50)

inline static constexpr unsigned int KGICNEFDOJO_TypeDefinitionIndex = 44984;

class KGICNEFDOJO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GGICHFOPFHF; // 0x18
	::FBHGBBPGIDE* OJELOKIHBHG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::Animation* GPCJIPPHIHJ; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ACHJPIDJHIE; // 0x40
	::UnityEngine::Animation* FFJNOFPMADB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PNJAEEEEMJP; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58
	::FBHGBBPGIDE* GPILGKPFCIP; // 0x60
	::UnityEngine::GameObject* ENOABPMEECK; // 0x68
	::FBHGBBPGIDE* JBGNJCFJGHM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICNEFDOJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGICNEFDOJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGICNEFDOJO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGICNEFDOJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
