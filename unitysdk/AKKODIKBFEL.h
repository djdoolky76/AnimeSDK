#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define AKKODIKBFEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18D9BE90)
#define AKKODIKBFEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18D9BE00)
#define AKKODIKBFEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18D9BCA0)
#define AKKODIKBFEL__CTOR_OFFSET UNITYSDK_OFFSET(0x18D9BE80)

inline static constexpr unsigned int AKKODIKBFEL_TypeDefinitionIndex = 64432;

class AKKODIKBFEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HHIEGFGOMKC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKKODIKBFEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKKODIKBFEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKKODIKBFEL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKKODIKBFEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
