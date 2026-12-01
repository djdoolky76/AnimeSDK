#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ACLPPMEGFEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15AD1F10)
#define ACLPPMEGFEI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15AD1E40)
#define ACLPPMEGFEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15AD1CC0)
#define ACLPPMEGFEI__CTOR_OFFSET UNITYSDK_OFFSET(0x15AD1F00)

inline static constexpr unsigned int ACLPPMEGFEI_TypeDefinitionIndex = 44656;

class ACLPPMEGFEI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLPPMEGFEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACLPPMEGFEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACLPPMEGFEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLPPMEGFEI_OOMHGIGLFKE_OFFSET))(this);
	}
};
