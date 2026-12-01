#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AOAIOEANANA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C58F40)
#define AOAIOEANANA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C58DB0)
#define AOAIOEANANA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C589F0)
#define AOAIOEANANA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C58F30)

inline static constexpr unsigned int AOAIOEANANA_TypeDefinitionIndex = 87974;

class AOAIOEANANA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x18
	::FBHGBBPGIDE* AOEICBHKAPI; // 0x20
	::FBHGBBPGIDE* CIIPKDCCLDI; // 0x28
	::UnityEngine::GameObject* BIBNMFILJIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::EBCLJGKEICM* HLIBENJMLFA; // 0x40
	::UnityEngine::GameObject* NNJMIDDJFKK; // 0x48
	::FBHGBBPGIDE* MNAMGHKCPCF; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::EBCLJGKEICM* OMPKACGLBHJ; // 0x60
	::UnityEngine::GameObject* KHJABIEPAKA; // 0x68
	::UnityEngine::GameObject* BCABLHJDGON; // 0x70
	::UnityEngine::GameObject* DOGMGDIIBKK; // 0x78
	::EBCLJGKEICM* OPMABKDPIPK; // 0x80
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x88
	::UnityEngine::GameObject* GCNMJDMKNII; // 0x90
	::UnityEngine::GameObject* JALCCFOOJHC; // 0x98
	::EBCLJGKEICM* PNOBMJALFGJ; // 0xA0
	::FBHGBBPGIDE* CKIBAANLMKO; // 0xA8
	::UnityEngine::GameObject* NCDPBBLNCBG; // 0xB0
	::UnityEngine::GameObject* NGAIPLDMLMM; // 0xB8
	::UnityEngine::RectTransform* CLOHDHNECFM; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAIOEANANA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOAIOEANANA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOAIOEANANA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAIOEANANA_OOMHGIGLFKE_OFFSET))(this);
	}
};
