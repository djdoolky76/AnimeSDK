#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define DJCJBLIFBOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1706D2E0)
#define DJCJBLIFBOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1706D1E0)
#define DJCJBLIFBOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1706CFF0)
#define DJCJBLIFBOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1706D2D0)

inline static constexpr unsigned int DJCJBLIFBOB_TypeDefinitionIndex = 45602;

class DJCJBLIFBOB : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* JAKOMCBBJCG; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* BHGBMPMKKPC; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* LHBJMFJHIBF; // 0x30
	::EBCLJGKEICM* IHKELBBMKEA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCJBLIFBOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJCJBLIFBOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJCJBLIFBOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCJBLIFBOB_OOMHGIGLFKE_OFFSET))(this);
	}
};
