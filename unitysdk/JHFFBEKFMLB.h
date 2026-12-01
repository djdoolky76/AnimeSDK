#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JHFFBEKFMLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14875100)
#define JHFFBEKFMLB_KMOHCLFKHCL_OFFSET UNITYSDK_OFFSET(0x14874F00)
#define JHFFBEKFMLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14875050)
#define JHFFBEKFMLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14874D10)
#define JHFFBEKFMLB__CTOR_OFFSET UNITYSDK_OFFSET(0x148750F0)

inline static constexpr unsigned int JHFFBEKFMLB_TypeDefinitionIndex = 61155;

class JHFFBEKFMLB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x18
	::UnityEngine::Transform* PBCGAHKEJBI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NCFBNFIPOGB; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* ACHCBGCHGML; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PIKBEIIJOEB; // 0x38
	::EBCLJGKEICM* AMBPKMKBCFE; // 0x40
	::MoleMole::MonoGamepadModule* BMHBLANFAMB; // 0x48
	::UnityEngine::RectTransform* JLPKFGDLOEK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFFBEKFMLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHFFBEKFMLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* KMOHCLFKHCL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHFFBEKFMLB_KMOHCLFKHCL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFFBEKFMLB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHFFBEKFMLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
