#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControlReferenceList;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define KKNDHCNIONB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167D6710)
#define KKNDHCNIONB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167D6620)
#define KKNDHCNIONB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167D63F0)
#define KKNDHCNIONB__CTOR_OFFSET UNITYSDK_OFFSET(0x167D6700)

inline static constexpr unsigned int KKNDHCNIONB_TypeDefinitionIndex = 91484;

class KKNDHCNIONB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ELHFJDLLOBB; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::MoleMole::MonoGamepadSelectable* LNFIPAKBEOA; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UIControlReferenceList* IEBKIIEGDJB; // 0x48
	::UIControlReferenceList* CGAAJFJPNMI; // 0x50
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNDHCNIONB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKNDHCNIONB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNDHCNIONB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKNDHCNIONB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
