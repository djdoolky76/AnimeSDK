#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IGOLFGKIFBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BD9DC0)
#define IGOLFGKIFBI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14BD9D30)
#define IGOLFGKIFBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BD9B90)
#define IGOLFGKIFBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14BD9DB0)

inline static constexpr unsigned int IGOLFGKIFBI_TypeDefinitionIndex = 95236;

class IGOLFGKIFBI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x20
	::MonoUITableScrollV2* CAHCDGOAHAB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DJPDPEAHGPA; // 0x30
	::MonoUITableScrollV2* PIIOFICLFMJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLFGKIFBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGOLFGKIFBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOLFGKIFBI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGOLFGKIFBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
