#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MPOJDCPFOKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x108553A0)
#define MPOJDCPFOKF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10855260)
#define MPOJDCPFOKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10854FA0)
#define MPOJDCPFOKF__CTOR_OFFSET UNITYSDK_OFFSET(0x10855390)

inline static constexpr unsigned int MPOJDCPFOKF_TypeDefinitionIndex = 42270;

class MPOJDCPFOKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FOOGFAFKHGN; // 0x18
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x20
	::UnityEngine::Animation* LCGBFLDABGH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OAMGKPNLDNI; // 0x30
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x38
	::FBHGBBPGIDE* NFAIFKOLOBI; // 0x40
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x48
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x50
	::UnityEngine::GameObject* FPAJFBIPNGI; // 0x58
	::UnityEngine::GameObject* HLICGBDFJMK; // 0x60
	::EBCLJGKEICM* OCEDJBNONGB; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* EHPHMBFONFL; // 0x78
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOJDCPFOKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPOJDCPFOKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPOJDCPFOKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOJDCPFOKF_OOMHGIGLFKE_OFFSET))(this);
	}
};
