#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MHFCNJDPMFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12301030)
#define MHFCNJDPMFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12300CF0)
#define MHFCNJDPMFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x123007D0)
#define MHFCNJDPMFP__CTOR_OFFSET UNITYSDK_OFFSET(0x12301020)

inline static constexpr unsigned int MHFCNJDPMFP_TypeDefinitionIndex = 84824;

class MHFCNJDPMFP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MPNMJPPFOPB; // 0x18
	::UnityEngine::GameObject* AIOLMMEGLDC; // 0x20
	::UnityEngine::GameObject* MDFKBEBBIIA; // 0x28
	::EBCLJGKEICM* DOOMBODBKHE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PPMHNFHIJHF; // 0x38
	::UnityEngine::Animation* DNNLJHKMADJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HEBDODMIJGM; // 0x48
	::EBCLJGKEICM* BJIPBFFCBBK; // 0x50
	::EBCLJGKEICM* DMPAKOBHOEB; // 0x58
	::UnityEngine::GameObject* BIAMFCOOAJE; // 0x60
	::EBCLJGKEICM* EFNGKKFAHNP; // 0x68
	::EBCLJGKEICM* FDGOBFDJGIH; // 0x70
	::EBCLJGKEICM* OIPNGFEPJHE; // 0x78
	::UnityEngine::GameObject* LDOEEFIOBFB; // 0x80
	::EBCLJGKEICM* KCIFLHPBPHO; // 0x88
	::EBCLJGKEICM* BAJFPCPNEAB; // 0x90
	::EBCLJGKEICM* NLLDPIIGAPA; // 0x98
	::UnityEngine::GameObject* CMFMDGELJIM; // 0xA0
	::EBCLJGKEICM* PLLPBNNKCKB; // 0xA8
	::EBCLJGKEICM* BFCAMOMLILK; // 0xB0
	::UnityEngine::GameObject* GIHDNJEOELI; // 0xB8
	::UnityEngine::Animation* BEFHKKDJFFG; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* GFDEICDAJBE; // 0xC8
	::EBCLJGKEICM* NEDFODCDMLJ; // 0xD0
	::EBCLJGKEICM* CFCGJPIFCCN; // 0xD8
	::UnityEngine::GameObject* EGJIEMHCMDP; // 0xE0
	::EBCLJGKEICM* EKEGIADNLCP; // 0xE8
	::EBCLJGKEICM* AJDHIJAHIDM; // 0xF0
	::UnityEngine::UI::Extension::UILocalizationText* MINFGNPLAIA; // 0xF8
	::EBCLJGKEICM* INEADJGABHC; // 0x100
	::EBCLJGKEICM* MKOEHINEBIC; // 0x108
	::UnityEngine::UI::Extension::UILocalizationText* NEJDNMOLGHF; // 0x110

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFCNJDPMFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHFCNJDPMFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHFCNJDPMFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFCNJDPMFP_OOMHGIGLFKE_OFFSET))(this);
	}
};
