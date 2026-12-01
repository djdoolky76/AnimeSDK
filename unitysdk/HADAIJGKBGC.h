#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInLevelPauseMiniscapeMapWidget_MapIconDetailWidgetController; }
namespace MoleMole { class UIInLevelPauseMiniscapeMapWidget_MiniscapeMapWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define HADAIJGKBGC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1520DD50)
#define HADAIJGKBGC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1520DC60)
#define HADAIJGKBGC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1520DAE0)
#define HADAIJGKBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1520DD40)

inline static constexpr unsigned int HADAIJGKBGC_TypeDefinitionIndex = 46372;

class HADAIJGKBGC : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIInLevelPauseMiniscapeMapWidget_MiniscapeMapWidgetController*>* MFIGGEJGNLJ; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIInLevelPauseMiniscapeMapWidget_MapIconDetailWidgetController*>* HGEKNBHBJLE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADAIJGKBGC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADAIJGKBGC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADAIJGKBGC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADAIJGKBGC_OOMHGIGLFKE_OFFSET))(this);
	}
};
