#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HLGCMCPAPJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A032A0)
#define HLGCMCPAPJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A03210)
#define HLGCMCPAPJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A030A0)
#define HLGCMCPAPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A03290)

inline static constexpr unsigned int HLGCMCPAPJL_TypeDefinitionIndex = 75804;

class HLGCMCPAPJL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x18
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGCMCPAPJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLGCMCPAPJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLGCMCPAPJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGCMCPAPJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
