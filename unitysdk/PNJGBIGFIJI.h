#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define PNJGBIGFIJI_GDMPBBKDHJO_OFFSET UNITYSDK_OFFSET(0x18E7BA20)
#define PNJGBIGFIJI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E7BCE0)
#define PNJGBIGFIJI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E7BC10)
#define PNJGBIGFIJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E7B7C0)
#define PNJGBIGFIJI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7BCD0)

inline static constexpr unsigned int PNJGBIGFIJI_TypeDefinitionIndex = 39565;

class PNJGBIGFIJI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::MonoUITableScrollV2* JDFIIOCEOJI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* FNDLADAKLFE; // 0x30
	::FBHGBBPGIDE* DENONNCELMM; // 0x38
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FPOKDFOBLPB; // 0x48
	::EBCLJGKEICM* GAJDNDJBFDD; // 0x50
	::MonoUITableScrollV2* GPOBEKENDAF; // 0x58
	::FBHGBBPGIDE* EOABOADAHKO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJGBIGFIJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* GDMPBBKDHJO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_GDMPBBKDHJO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJGBIGFIJI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
