#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define OAPAJDHHDGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14133970)
#define OAPAJDHHDGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14133780)
#define OAPAJDHHDGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14133490)
#define OAPAJDHHDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14133960)

inline static constexpr unsigned int OAPAJDHHDGP_TypeDefinitionIndex = 60509;

class OAPAJDHHDGP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* GNFBHHADCCL; // 0x18
	::UnityEngine::GameObject* AKFHHLIHEMD; // 0x20
	::FBHGBBPGIDE* INGNKHNACHF; // 0x28
	::EBCLJGKEICM* CLNEAKMEBBH; // 0x30
	::UnityEngine::GameObject* EINDEDAKAJH; // 0x38
	::EBCLJGKEICM* EOBNBPJKLPN; // 0x40
	::EBCLJGKEICM* HFNEFHIDDFB; // 0x48
	::EBCLJGKEICM* OBDDOFGHKBC; // 0x50
	::UnityEngine::GameObject* JDCKMNKAGBA; // 0x58
	::UnityEngine::GameObject* JMGDEJJFJDG; // 0x60
	::FBHGBBPGIDE* ABJIJLEPDLE; // 0x68
	::FBHGBBPGIDE* CGPONPPMJNO; // 0x70
	::UnityEngine::GameObject* CLDDJLPKFDA; // 0x78
	::EBCLJGKEICM* AEOCBKHOOOA; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPAJDHHDGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAPAJDHHDGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPAJDHHDGP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAPAJDHHDGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
