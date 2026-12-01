#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define GMGOHPPABDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E1AB60)
#define GMGOHPPABDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E1AAD0)
#define GMGOHPPABDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E1A960)
#define GMGOHPPABDN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E1AB50)

inline static constexpr unsigned int GMGOHPPABDN_TypeDefinitionIndex = 49470;

class GMGOHPPABDN : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* MMCCOJJEFBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGOHPPABDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGOHPPABDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGOHPPABDN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGOHPPABDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
