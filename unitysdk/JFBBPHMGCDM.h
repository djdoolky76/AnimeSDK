#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JFBBPHMGCDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C912C10)
#define JFBBPHMGCDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C912B10)
#define JFBBPHMGCDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C912C00)

inline static constexpr unsigned int JFBBPHMGCDM_TypeDefinitionIndex = 77144;

class JFBBPHMGCDM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MDOPEPILDIM; // 0x18
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x20
	::MonoUITableScrollV2* IEBIEHECHFB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CILOBFMCBPL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBBPHMGCDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFBBPHMGCDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFBBPHMGCDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
