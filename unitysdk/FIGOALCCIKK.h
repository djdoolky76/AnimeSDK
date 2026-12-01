#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define FIGOALCCIKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17B9E2E0)
#define FIGOALCCIKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17B9E250)
#define FIGOALCCIKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17B9E0F0)
#define FIGOALCCIKK__CTOR_OFFSET UNITYSDK_OFFSET(0x17B9E2D0)

inline static constexpr unsigned int FIGOALCCIKK_TypeDefinitionIndex = 42076;

class FIGOALCCIKK : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* MMCCOJJEFBD; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGOALCCIKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIGOALCCIKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIGOALCCIKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGOALCCIKK_OOMHGIGLFKE_OFFSET))(this);
	}
};
