#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIStrategyGuideSkillDescListRowWidgetController; }
namespace UnityEngine::UI { class Text; }
template <typename T> class DKHLMKMHCDN_1;

#define JHJNFBMFOEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DA61C0)
#define JHJNFBMFOEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DA6130)
#define JHJNFBMFOEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DA5FE0)
#define JHJNFBMFOEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA61B0)

inline static constexpr unsigned int JHJNFBMFOEO_TypeDefinitionIndex = 42591;

class JHJNFBMFOEO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIStrategyGuideSkillDescListRowWidgetController*>* MEFELBNHJCG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJNFBMFOEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHJNFBMFOEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJNFBMFOEO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHJNFBMFOEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
