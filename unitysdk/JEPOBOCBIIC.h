#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JEPOBOCBIIC_CJAAPDIOGPL_OFFSET UNITYSDK_OFFSET(0x1790CD00)
#define JEPOBOCBIIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1790CF90)
#define JEPOBOCBIIC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1790CEE0)
#define JEPOBOCBIIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1790CB20)
#define JEPOBOCBIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1790CF80)

inline static constexpr unsigned int JEPOBOCBIIC_TypeDefinitionIndex = 91945;

class JEPOBOCBIIC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NJPDDONGKCM; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x28
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x30
	::EBCLJGKEICM* IONDFHEJMDK; // 0x38
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FMKJLCPFJLE; // 0x40
	::UnityEngine::RectTransform* JCDOFKILPIO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPOBOCBIIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEPOBOCBIIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPOBOCBIIC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* CJAAPDIOGPL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEPOBOCBIIC_CJAAPDIOGPL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEPOBOCBIIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
