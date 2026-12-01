#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MAOFEEEPOIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D49970)
#define MAOFEEEPOIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D49880)
#define MAOFEEEPOIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D49680)
#define MAOFEEEPOIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D49960)

inline static constexpr unsigned int MAOFEEEPOIP_TypeDefinitionIndex = 83957;

class MAOFEEEPOIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IAKBHBCFDHP; // 0x28
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x30
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x38
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x40
	::UnityEngine::Transform* NIIGOJMFCPC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOFEEEPOIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAOFEEEPOIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAOFEEEPOIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOFEEEPOIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
