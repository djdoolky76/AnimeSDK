#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
class PopText;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }

#define JACHKHKJJIN_FBMECGLOGDG_ANGPKGJJCMP_OFFSET UNITYSDK_OFFSET(0x1561E710)
#define JACHKHKJJIN_FBMECGLOGDG_BHCKDNPFABO_OFFSET UNITYSDK_OFFSET(0x1561E6E0)
#define JACHKHKJJIN_FBMECGLOGDG_EHEHGHPFDPO_OFFSET UNITYSDK_OFFSET(0x1561E720)
#define JACHKHKJJIN_FBMECGLOGDG_EHPKLHDJKGI_OFFSET UNITYSDK_OFFSET(0x1561E730)
#define JACHKHKJJIN_FBMECGLOGDG_KPMFACPBMAO_OFFSET UNITYSDK_OFFSET(0x1561E6F0)
#define JACHKHKJJIN_FBMECGLOGDG_MFCFCAGPMMC_OFFSET UNITYSDK_OFFSET(0x1561E700)
#define JACHKHKJJIN_FBMECGLOGDG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1561E4A0)
#define JACHKHKJJIN_FBMECGLOGDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1561E3D0)
#define JACHKHKJJIN_FBMECGLOGDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1561E650)

inline static constexpr unsigned int JACHKHKJJIN_FBMECGLOGDG_TypeDefinitionIndex = 94788;

class JACHKHKJJIN_FBMECGLOGDG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* HJKFOJOBODK; // 0x0
	// static const ::System::String* MLACGKOEIAH; // 0x0
	// static const ::System::String* JJGBHLBIKHB; // 0x0
	::MoleMole::UIGeneralButtonController* _CFAFLNBLJHP_k__BackingField; // 0x28
	::PopText* _NGFJKKBNFJK_k__BackingField; // 0x30
	::UnityEngine::GameObject* _PEFBOFKKEOK_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BHCKDNPFABO(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_BHCKDNPFABO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* KPMFACPBMAO()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_KPMFACPBMAO_OFFSET))(this);
	}

	::System::Void MFCFCAGPMMC(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_MFCFCAGPMMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::PopText* ANGPKGJJCMP()
	{
		return ((::PopText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_ANGPKGJJCMP_OFFSET))(this);
	}

	::UnityEngine::GameObject* EHEHGHPFDPO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_EHEHGHPFDPO_OFFSET))(this);
	}

	::System::Void EHPKLHDJKGI(::PopText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PopText*))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_EHPKLHDJKGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JACHKHKJJIN_FBMECGLOGDG_PBHNDPLMOKE_OFFSET))(this);
	}
};
