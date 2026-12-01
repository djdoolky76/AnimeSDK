#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDailyChallengeCardRowWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define BDILGGELING_GINGLBHLDJK_OFFSET UNITYSDK_OFFSET(0x114BC110)
#define BDILGGELING_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114BC3E0)
#define BDILGGELING_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114BC310)
#define BDILGGELING_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114BBED0)
#define BDILGGELING__CTOR_OFFSET UNITYSDK_OFFSET(0x114BC3D0)

inline static constexpr unsigned int BDILGGELING_TypeDefinitionIndex = 46712;

class BDILGGELING : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* MCAHBAECING; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NOHOIGDJHIC; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::System::Collections::Generic::List_1<::System::Object*>* HBFGEOMMHFM; // 0x38
	::FJPHOODKIEN_1<::MoleMole::UIDailyChallengeCardRowWidgetController*>* GOBJLHJLENK; // 0x40
	::FJPHOODKIEN_1<::MoleMole::UIDailyChallengeCardRowWidgetController*>* IALABMNNKOD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDILGGELING__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDILGGELING_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDILGGELING_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDILGGELING_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::System::Object*>* GINGLBHLDJK(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDILGGELING_GINGLBHLDJK_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
