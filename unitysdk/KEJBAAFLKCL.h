#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define KEJBAAFLKCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B81FCB0)
#define KEJBAAFLKCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B81FC00)
#define KEJBAAFLKCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B81FA50)
#define KEJBAAFLKCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81FCA0)

inline static constexpr unsigned int KEJBAAFLKCL_TypeDefinitionIndex = 79097;

class KEJBAAFLKCL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* IONDFHEJMDK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJBAAFLKCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEJBAAFLKCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEJBAAFLKCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJBAAFLKCL_OOMHGIGLFKE_OFFSET))(this);
	}
};
