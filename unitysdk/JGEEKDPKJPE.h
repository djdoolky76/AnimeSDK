#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JGEEKDPKJPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D98E20)
#define JGEEKDPKJPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D98D40)
#define JGEEKDPKJPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D98E10)

inline static constexpr unsigned int JGEEKDPKJPE_TypeDefinitionIndex = 49236;

class JGEEKDPKJPE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FGDJBPCOCMB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x20
	::UnityEngine::Animation* PMEMCLNHDJD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEEKDPKJPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGEEKDPKJPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGEEKDPKJPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
