#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define HPJDFBDMOEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C117F0)
#define HPJDFBDMOEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15C11720)
#define HPJDFBDMOEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C114D0)
#define HPJDFBDMOEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15C117E0)

inline static constexpr unsigned int HPJDFBDMOEN_TypeDefinitionIndex = 51173;

class HPJDFBDMOEN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::EFDJPODAPIJ* ADAGIOGPNFI; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x38
	::UnityEngine::GameObject* HBHJNFIACAK; // 0x40
	::MoleMole::MonoGamepadSelectable* KGJOBCGEAHO; // 0x48
	::UnityEngine::GameObject* COKCEKJIDOI; // 0x50
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJDFBDMOEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPJDFBDMOEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPJDFBDMOEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJDFBDMOEN_OOMHGIGLFKE_OFFSET))(this);
	}
};
