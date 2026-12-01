#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITutorialVideoPanelWidgetController; }
namespace System { class Object; }
namespace UnityEngine::Video { class VideoPlayer; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define LLNJADEHLIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F284F0)
#define LLNJADEHLIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F283F0)
#define LLNJADEHLIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F281C0)
#define LLNJADEHLIL__CTOR_OFFSET UNITYSDK_OFFSET(0x15F284E0)

inline static constexpr unsigned int LLNJADEHLIL_TypeDefinitionIndex = 69331;

class LLNJADEHLIL : public ::NCDBOLPGMJP
{
public:
	::EFDJPODAPIJ* NIPCALKCACI; // 0x18
	::UnityEngine::Video::VideoPlayer* BJMACKCEJGG; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UITutorialVideoPanelWidgetController*>* GEINPKOEGNG; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* HGEAFBLDJGO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLNJADEHLIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLNJADEHLIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLNJADEHLIL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLNJADEHLIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
