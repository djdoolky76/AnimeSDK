#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define EOBJEJNADJG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12F32930)
#define EOBJEJNADJG_HMLNGGNFDMH_OFFSET UNITYSDK_OFFSET(0x12F32620)
#define EOBJEJNADJG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12F32810)
#define EOBJEJNADJG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F32320)
#define EOBJEJNADJG__CTOR_OFFSET UNITYSDK_OFFSET(0x12F32920)

inline static constexpr unsigned int EOBJEJNADJG_TypeDefinitionIndex = 56050;

class EOBJEJNADJG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AKJDCGLOOGM; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::UnityEngine::Transform* FPBOALCACMH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EOGCIIFEFHB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HCFPAEKKMNF; // 0x38
	::FBHGBBPGIDE* JGOAONIGDMB; // 0x40
	::FBHGBBPGIDE* NADPCDKPEAJ; // 0x48
	::UnityEngine::Transform* NGPODGLHJCJ; // 0x50
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CINMJLIPFNK; // 0x60
	::FBHGBBPGIDE* BCPAKAPOAGG; // 0x68
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OIBJNBNBPCC; // 0x70
	::UnityEngine::RectTransform* MNGMKGAAONN; // 0x78
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x80
	::UnityEngine::Transform* KKNENPOHNIM; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBJEJNADJG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOBJEJNADJG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HMLNGGNFDMH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOBJEJNADJG_HMLNGGNFDMH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBJEJNADJG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOBJEJNADJG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
