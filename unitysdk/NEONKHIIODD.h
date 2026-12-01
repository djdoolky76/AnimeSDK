#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralEquipDetailV2WidgetController; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NEONKHIIODD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137CBA70)
#define NEONKHIIODD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x137CB740)
#define NEONKHIIODD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137CB240)
#define NEONKHIIODD__CTOR_OFFSET UNITYSDK_OFFSET(0x137CBA60)

inline static constexpr unsigned int NEONKHIIODD_TypeDefinitionIndex = 49282;

class NEONKHIIODD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MOOACLHMHFC; // 0x18
	::EBCLJGKEICM* ICBILHJDJFO; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x28
	::EBCLJGKEICM* HNOKEDGGEKA; // 0x30
	::EBCLJGKEICM* GDDLOBICIJN; // 0x38
	::EBCLJGKEICM* BCNODCMCKGM; // 0x40
	::EBCLJGKEICM* JPOLBOEAJJG; // 0x48
	::FBHGBBPGIDE* FOHHFNFFMJF; // 0x50
	::UnityEngine::GameObject* NFIBADFCCAF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CEHHNOAKBAF; // 0x60
	::MoleMole::MonoInputKey* JMOLGGODJHP; // 0x68
	::EBCLJGKEICM* JGEBJAJHAPC; // 0x70
	::UnityEngine::Transform* CIBLMOCHKEE; // 0x78
	::EBCLJGKEICM* BAIFKJJNCEH; // 0x80
	::EBCLJGKEICM* ICKHPEMDHEB; // 0x88
	::EBCLJGKEICM* PJJLLKAOMFM; // 0x90
	::UnityEngine::UI::Text* ALDLDMODEJI; // 0x98
	::EBCLJGKEICM* MFOHJLNBBLL; // 0xA0
	::EBCLJGKEICM* NJPDDONGKCM; // 0xA8
	::EBCLJGKEICM* PGGOGLFAMMM; // 0xB0
	::EBCLJGKEICM* IIIOFOBEDIN; // 0xB8
	::UnityEngine::GameObject* EJLOCDCBMHK; // 0xC0
	::EBCLJGKEICM* IONDFHEJMDK; // 0xC8
	::UnityEngine::GameObject* NDJKJGFOGKA; // 0xD0
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralEquipDetailV2WidgetController*>* LKLHICIBIFJ; // 0xD8
	::EBCLJGKEICM* GEGLCHMKNNI; // 0xE0
	::EBCLJGKEICM* EJFPOFNBOFC; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEONKHIIODD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEONKHIIODD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEONKHIIODD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEONKHIIODD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
