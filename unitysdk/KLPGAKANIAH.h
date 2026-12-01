#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define KLPGAKANIAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180AE5C0)
#define KLPGAKANIAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180AE4D0)
#define KLPGAKANIAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180AE2D0)
#define KLPGAKANIAH__CTOR_OFFSET UNITYSDK_OFFSET(0x180AE5B0)

inline static constexpr unsigned int KLPGAKANIAH_TypeDefinitionIndex = 84071;

class KLPGAKANIAH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* PAFKODNOCFK; // 0x18
	::UnityEngine::UI::Text* GJABFDFNKCL; // 0x20
	::UnityEngine::GameObject* HBHOGKPIEJF; // 0x28
	::UnityEngine::UI::Text* HBECBIHICJP; // 0x30
	::FBHGBBPGIDE* KKIPDAIDHNC; // 0x38
	::UnityEngine::UI::Text* JJPCEAOLIFI; // 0x40
	::EBCLJGKEICM* BCNODCMCKGM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGAKANIAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPGAKANIAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPGAKANIAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGAKANIAH_OOMHGIGLFKE_OFFSET))(this);
	}
};
