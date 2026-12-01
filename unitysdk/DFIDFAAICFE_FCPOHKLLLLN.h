#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
class PopText;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }

#define DFIDFAAICFE_FCPOHKLLLLN_ANGPKGJJCMP_OFFSET UNITYSDK_OFFSET(0x19A0DC50)
#define DFIDFAAICFE_FCPOHKLLLLN_BHCKDNPFABO_OFFSET UNITYSDK_OFFSET(0x19A0DC30)
#define DFIDFAAICFE_FCPOHKLLLLN_BIDAABLLLOC_OFFSET UNITYSDK_OFFSET(0x19A0DC20)
#define DFIDFAAICFE_FCPOHKLLLLN_EHEHGHPFDPO_OFFSET UNITYSDK_OFFSET(0x19A0DBF0)
#define DFIDFAAICFE_FCPOHKLLLLN_EHPKLHDJKGI_OFFSET UNITYSDK_OFFSET(0x19A0DC10)
#define DFIDFAAICFE_FCPOHKLLLLN_KPMFACPBMAO_OFFSET UNITYSDK_OFFSET(0x19A0DC60)
#define DFIDFAAICFE_FCPOHKLLLLN_MFCFCAGPMMC_OFFSET UNITYSDK_OFFSET(0x19A0DC40)
#define DFIDFAAICFE_FCPOHKLLLLN_MFEPMEGOMCK_OFFSET UNITYSDK_OFFSET(0x19A0DC00)
#define DFIDFAAICFE_FCPOHKLLLLN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19A0D950)
#define DFIDFAAICFE_FCPOHKLLLLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A0D860)
#define DFIDFAAICFE_FCPOHKLLLLN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0DB60)

inline static constexpr unsigned int DFIDFAAICFE_FCPOHKLLLLN_TypeDefinitionIndex = 89796;

class DFIDFAAICFE_FCPOHKLLLLN : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* MANPKGNHKBF; // 0x0
	// static const ::System::String* HJKFOJOBODK; // 0x0
	// static const ::System::String* MLACGKOEIAH; // 0x0
	// static const ::System::String* JJGBHLBIKHB; // 0x0
	::MoleMole::UIGeneralButtonController* _CFAFLNBLJHP_k__BackingField; // 0x28
	::PopText* _NGFJKKBNFJK_k__BackingField; // 0x30
	::UnityEngine::GameObject* _PEFBOFKKEOK_k__BackingField; // 0x38
	::MoleMole::UIGeneralButtonController* _DGBMOBBDPOM_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* EHEHGHPFDPO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_EHEHGHPFDPO_OFFSET))(this);
	}

	::System::Void MFEPMEGOMCK(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_MFEPMEGOMCK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EHPKLHDJKGI(::PopText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PopText*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_EHPKLHDJKGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* BIDAABLLLOC()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_BIDAABLLLOC_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BHCKDNPFABO(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_BHCKDNPFABO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MFCFCAGPMMC(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_MFCFCAGPMMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::PopText* ANGPKGJJCMP()
	{
		return ((::PopText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_ANGPKGJJCMP_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* KPMFACPBMAO()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_FCPOHKLLLLN_KPMFACPBMAO_OFFSET))(this);
	}
};
