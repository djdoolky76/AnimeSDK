#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFashionStoreEditPanelWidgetController; }
namespace MoleMole { class UIFashionStorePreviewPanelWidgetController; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define IMABHFBPPIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16398170)
#define IMABHFBPPIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16397FF0)
#define IMABHFBPPIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16397D30)
#define IMABHFBPPIK__CTOR_OFFSET UNITYSDK_OFFSET(0x16398160)

inline static constexpr unsigned int IMABHFBPPIK_TypeDefinitionIndex = 67080;

class IMABHFBPPIK : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* JDMJIJFHKAC; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIFashionStoreEditPanelWidgetController*>* EHPAOFBAPOK; // 0x28
	::MoleMole::UIGeneralButtonController* GMPDFIOPNNE; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIFashionStorePreviewPanelWidgetController*>* IOGIBGAAIBH; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* FBMODNJHCJP; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* GEGOCIINCKG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMABHFBPPIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMABHFBPPIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMABHFBPPIK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMABHFBPPIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
