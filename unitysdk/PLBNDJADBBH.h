#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITutorialVideoPanelWidgetController; }
namespace UnityEngine::Video { class VideoPlayer; }
template <typename T> class DKHLMKMHCDN_1;

#define PLBNDJADBBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153B4D90)
#define PLBNDJADBBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153B4CC0)
#define PLBNDJADBBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153B4AE0)
#define PLBNDJADBBH__CTOR_OFFSET UNITYSDK_OFFSET(0x153B4D80)

inline static constexpr unsigned int PLBNDJADBBH_TypeDefinitionIndex = 67758;

class PLBNDJADBBH : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UITutorialVideoPanelWidgetController*>* GEINPKOEGNG; // 0x18
	::EBCLJGKEICM* MOPCBEOHNOI; // 0x20
	::EFDJPODAPIJ* NIPCALKCACI; // 0x28
	::UnityEngine::Video::VideoPlayer* BJMACKCEJGG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBNDJADBBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLBNDJADBBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLBNDJADBBH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLBNDJADBBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
