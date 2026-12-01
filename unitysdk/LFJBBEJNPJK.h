#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIBossChallengeBadgeWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class FJPHOODKIEN_1;

#define LFJBBEJNPJK_ACLEBNBHMOF_OFFSET UNITYSDK_OFFSET(0x1AFBF630)
#define LFJBBEJNPJK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1AFBF810)
#define LFJBBEJNPJK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFBF4C0)
#define LFJBBEJNPJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFBF8E0)

inline static constexpr unsigned int LFJBBEJNPJK_TypeDefinitionIndex = 71932;

class LFJBBEJNPJK : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBossChallengeBadgeWidgetController*>*>* EGGPLOMPNAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJBBEJNPJK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFJBBEJNPJK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJBBEJNPJK_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBossChallengeBadgeWidgetController*>*>* ACLEBNBHMOF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBossChallengeBadgeWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFJBBEJNPJK_ACLEBNBHMOF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
