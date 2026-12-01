#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BJEAHHKMBAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177AE1C0)
#define BJEAHHKMBAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177AE0F0)
#define BJEAHHKMBAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177ADF10)
#define BJEAHHKMBAE__CTOR_OFFSET UNITYSDK_OFFSET(0x177AE1B0)

inline static constexpr unsigned int BJEAHHKMBAE_TypeDefinitionIndex = 79431;

class BJEAHHKMBAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::FBHGBBPGIDE* LMNNBOHPJFP; // 0x20
	::FBHGBBPGIDE* LLKLJJLNDLK; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAHHKMBAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJEAHHKMBAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAHHKMBAE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJEAHHKMBAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
