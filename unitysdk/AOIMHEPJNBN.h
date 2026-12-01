#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityBossChallengeHardInfoWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define AOIMHEPJNBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DB3490)
#define AOIMHEPJNBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DB3400)
#define AOIMHEPJNBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DB3290)
#define AOIMHEPJNBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17DB3480)

inline static constexpr unsigned int AOIMHEPJNBN_TypeDefinitionIndex = 71118;

class AOIMHEPJNBN : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivityBossChallengeHardInfoWidgetController*>* HAPGLJOMJJL; // 0x18
	::MonoUITableScrollV2* LDMAHCLAMMA; // 0x20
	::UnityEngine::RectTransform* LECEADNONGB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIMHEPJNBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOIMHEPJNBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIMHEPJNBN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOIMHEPJNBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
