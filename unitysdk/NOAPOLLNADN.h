#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIAddFriendWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendInfoWidgetController; }
namespace MoleMole { class UIPersonalInfoWidgetController; }
namespace MoleMole { class UIRecentPlayerWidgetController; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define NOAPOLLNADN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13594DA0)
#define NOAPOLLNADN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13594BD0)
#define NOAPOLLNADN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13594870)
#define NOAPOLLNADN__CTOR_OFFSET UNITYSDK_OFFSET(0x13594D90)

inline static constexpr unsigned int NOAPOLLNADN_TypeDefinitionIndex = 54060;

class NOAPOLLNADN : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIAddFriendWidgetController*>* MBODIJMOBJM; // 0x18
	::EBCLJGKEICM* PBEPENKJDFA; // 0x20
	::EBCLJGKEICM* DDEGPDGJENG; // 0x28
	::EBCLJGKEICM* JOGHHLGFCPD; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIRecentPlayerWidgetController*>* ANPHFJCLJDH; // 0x38
	::UnityEngine::RectTransform* FLGOLINNLDP; // 0x40
	::EBCLJGKEICM* HOGHKNJCJEH; // 0x48
	::EBCLJGKEICM* HCHAOKIANLI; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIFriendInfoWidgetController*>* KIDCGHKBJPA; // 0x58
	::EBCLJGKEICM* NDNMOLCNGIH; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIPersonalInfoWidgetController*>* EOFBFJLMJKJ; // 0x68
	::BAMNBJMCMFE* HNEMHIMKEBO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOAPOLLNADN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOAPOLLNADN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOAPOLLNADN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOAPOLLNADN_OOMHGIGLFKE_OFFSET))(this);
	}
};
