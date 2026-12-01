#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class AudioLineEffect;
class EBCLJGKEICM;
class EFDJPODAPIJ;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class Mono3DModelRotateHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define FEOMOJLLAEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154EC9B0)
#define FEOMOJLLAEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154EC7F0)
#define FEOMOJLLAEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154EC300)
#define FEOMOJLLAEB__CTOR_OFFSET UNITYSDK_OFFSET(0x154EC9A0)

inline static constexpr unsigned int FEOMOJLLAEB_TypeDefinitionIndex = 71027;

class FEOMOJLLAEB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::AudioLineEffect* HDLBEGFFBPK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGAKHIGFOJK; // 0x28
	::UnityEngine::RectTransform* ACEBEAEEILG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::MoleMole::Mono3DModelRotateHandler* ADPHLGOIKFB; // 0x40
	::UnityEngine::RectTransform* GFANNIFCJMA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MOJGODJOKMI; // 0x50
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MOCIHMIFBNF; // 0x60
	::UnityEngine::UI::Extension::UISlider* FHKPGBKFLHO; // 0x68
	::UnityEngine::GameObject* BLDMPDIAHHA; // 0x70
	::UnityEngine::RectTransform* ACGNLNKLOIE; // 0x78
	::EBCLJGKEICM* IOHMOOKCOOL; // 0x80
	::UnityEngine::GameObject* CPLHACANHIO; // 0x88
	::UnityEngine::GameObject* MJCCMANKAAH; // 0x90
	::EBCLJGKEICM* NNBNFBCLJBI; // 0x98
	::UnityEngine::UI::Extension::UIImgEventTrigger* DNIBFAGFOCH; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* JDIHKJIILPP; // 0xA8
	::EBCLJGKEICM* FAEAEEACBCC; // 0xB0
	::UnityEngine::GameObject* IFAOGCFJJHB; // 0xB8
	::JCDKDPFBJEG* MKHKELPGEGI; // 0xC0
	::EBCLJGKEICM* CIGBGBONEFF; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0xD0
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xD8
	::EBCLJGKEICM* EDDPHCNLBCO; // 0xE0
	::EBCLJGKEICM* INKENLDOAKL; // 0xE8
	::EFDJPODAPIJ* ICGFAKANGOP; // 0xF0
	::JCDKDPFBJEG* GNIMAHIAJBO; // 0xF8
	::UnityEngine::GameObject* GGDKAGEMPPG; // 0x100
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMOJLLAEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEOMOJLLAEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEOMOJLLAEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMOJLLAEB_OOMHGIGLFKE_OFFSET))(this);
	}
};
