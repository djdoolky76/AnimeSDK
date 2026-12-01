#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define NEGEJFEGDHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14EA60C0)
#define NEGEJFEGDHG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14EA6030)
#define NEGEJFEGDHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14EA5ED0)
#define NEGEJFEGDHG__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA60B0)

inline static constexpr unsigned int NEGEJFEGDHG_TypeDefinitionIndex = 79381;

class NEGEJFEGDHG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HHIEGFGOMKC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEJFEGDHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEGEJFEGDHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEGEJFEGDHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEJFEGDHG_OOMHGIGLFKE_OFFSET))(this);
	}
};
