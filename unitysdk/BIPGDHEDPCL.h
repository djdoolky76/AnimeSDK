#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIBossChallengeBadgeRowWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
template <typename T> class FJPHOODKIEN_1;

#define BIPGDHEDPCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18194B00)
#define BIPGDHEDPCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18194A00)
#define BIPGDHEDPCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x181947C0)
#define BIPGDHEDPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x18194AF0)

inline static constexpr unsigned int BIPGDHEDPCL_TypeDefinitionIndex = 81008;

class BIPGDHEDPCL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DCJCICLIIMH; // 0x18
	::FJPHOODKIEN_1<::MoleMole::UIBossChallengeBadgeRowWidgetController*>* EGGPLOMPNAO; // 0x20
	::UnityEngine::RectTransform* ADMCMOKJEEL; // 0x28
	::UnityEngine::Transform* EMLJHHJIBKJ; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::UnityEngine::Transform* LEHPDAJBBOG; // 0x40
	::UnityEngine::Transform* FJJNKOMJOHE; // 0x48
	::EBCLJGKEICM* JHBMDLNNABN; // 0x50
	::EBCLJGKEICM* EGAFPGNKFJP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPGDHEDPCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIPGDHEDPCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIPGDHEDPCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPGDHEDPCL_OOMHGIGLFKE_OFFSET))(this);
	}
};
