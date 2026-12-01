#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define MKNNFHLJGLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1567FB50)
#define MKNNFHLJGLP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1567FA60)
#define MKNNFHLJGLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1567F880)
#define MKNNFHLJGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1567FB40)

inline static constexpr unsigned int MKNNFHLJGLP_TypeDefinitionIndex = 51993;

class MKNNFHLJGLP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJPNHHMPMEE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BAEMPOPPCND; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DKABGFFFKIC; // 0x28
	::FBHGBBPGIDE* LNCOIJFKPFO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BHONLFOOJNO; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* BCPGCEGJDKN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNNFHLJGLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKNNFHLJGLP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNNFHLJGLP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKNNFHLJGLP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
