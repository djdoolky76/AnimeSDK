#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MLNLOAFDGIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1231BE50)
#define MLNLOAFDGIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1231BC90)
#define MLNLOAFDGIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1231BA10)
#define MLNLOAFDGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1231BE40)

inline static constexpr unsigned int MLNLOAFDGIK_TypeDefinitionIndex = 65076;

class MLNLOAFDGIK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OFAPNIEJEKD; // 0x18
	::FBHGBBPGIDE* BOLGHIHDLIB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::FBHGBBPGIDE* JGHDDPCEEDC; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::FBHGBBPGIDE* DPAKCHIDJFJ; // 0x48
	::FBHGBBPGIDE* OMCNCBBEEJI; // 0x50
	::FBHGBBPGIDE* BMMEFHOEFAJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNLOAFDGIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLNLOAFDGIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNLOAFDGIK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLNLOAFDGIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
