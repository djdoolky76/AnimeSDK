#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IKAFAOBEBIO_GANMJMGAMIC_OFFSET UNITYSDK_OFFSET(0x1622C650)
#define IKAFAOBEBIO_HIELKMIDCKM_OFFSET UNITYSDK_OFFSET(0x1622C420)
#define IKAFAOBEBIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1622C380)
#define IKAFAOBEBIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1622C570)
#define IKAFAOBEBIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11691A40)
#define IKAFAOBEBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1622C370)

inline static constexpr unsigned int IKAFAOBEBIO_TypeDefinitionIndex = 62587;

class IKAFAOBEBIO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x18
	::EBCLJGKEICM* DHEJDDPPFGB; // 0x20
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* MBMBCOJFGMG; // 0x30
	::System::Collections::Generic::List_1<::EBCLJGKEICM*>* OFFHEKDBMCO; // 0x38
	::EBCLJGKEICM* BCNODCMCKGM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAFAOBEBIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKAFAOBEBIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKAFAOBEBIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* HIELKMIDCKM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKAFAOBEBIO_HIELKMIDCKM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAFAOBEBIO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::EBCLJGKEICM*>* GANMJMGAMIC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::EBCLJGKEICM*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKAFAOBEBIO_GANMJMGAMIC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
