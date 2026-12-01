#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWorkBenchAppBgForTransitionWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define NKLDMGHLBNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1358C350)
#define NKLDMGHLBNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1358C280)
#define NKLDMGHLBNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1358C130)
#define NKLDMGHLBNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1358C340)

inline static constexpr unsigned int NKLDMGHLBNN_TypeDefinitionIndex = 89987;

class NKLDMGHLBNN : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchAppBgForTransitionWidgetController*>* JLBCHDEHIKD; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLDMGHLBNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKLDMGHLBNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLDMGHLBNN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKLDMGHLBNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
