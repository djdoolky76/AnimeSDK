#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::Video { class VideoPlayer; }

#define MLODBMPAOAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132EC400)
#define MLODBMPAOAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132EC310)
#define MLODBMPAOAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132EC120)
#define MLODBMPAOAP__CTOR_OFFSET UNITYSDK_OFFSET(0x132EC3F0)

inline static constexpr unsigned int MLODBMPAOAP_TypeDefinitionIndex = 41309;

class MLODBMPAOAP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Video::VideoPlayer* BJMACKCEJGG; // 0x18
	::MoleMole::ImgTextParserBase* OHGEGCHDOLN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x28
	::UnityEngine::Animation* NJPECJEJMEE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x38
	::EBCLJGKEICM* HJPDJDAGEOC; // 0x40
	::EBCLJGKEICM* HGFDHHCNEPF; // 0x48
	::UnityEngine::Animation* MILJCPNFEFF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLODBMPAOAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLODBMPAOAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLODBMPAOAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLODBMPAOAP_OOMHGIGLFKE_OFFSET))(this);
	}
};
