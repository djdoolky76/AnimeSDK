#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OEBGOIOFKFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D0D4E0)
#define OEBGOIOFKFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D0D370)
#define OEBGOIOFKFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D0D0E0)
#define OEBGOIOFKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0D4D0)

inline static constexpr unsigned int OEBGOIOFKFI_TypeDefinitionIndex = 62823;

class OEBGOIOFKFI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OJHIOCIKGKG; // 0x20
	::EBCLJGKEICM* GJPNPBCHLCF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBOAGCOBGJE; // 0x30
	::EBCLJGKEICM* GPJOBMJEGLL; // 0x38
	::FBHGBBPGIDE* DOEEFILHMBB; // 0x40
	::EBCLJGKEICM* IDODBPHDBEM; // 0x48
	::FBHGBBPGIDE* FFGHJKGBNNL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* ABGNKIJGFNG; // 0x58
	::FBHGBBPGIDE* LOFNCDDBALJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AJGONAIMELO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBGOIOFKFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEBGOIOFKFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEBGOIOFKFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBGOIOFKFI_OOMHGIGLFKE_OFFSET))(this);
	}
};
