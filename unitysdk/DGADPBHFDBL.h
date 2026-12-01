#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIBtnScaleAnim;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define DGADPBHFDBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19301A60)
#define DGADPBHFDBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19301900)
#define DGADPBHFDBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x193015D0)
#define DGADPBHFDBL__CTOR_OFFSET UNITYSDK_OFFSET(0x19301A50)

inline static constexpr unsigned int DGADPBHFDBL_TypeDefinitionIndex = 77138;

class DGADPBHFDBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x18
	::UnityEngine::UI::Text* EIOBPPHCENF; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::Transform* LJNOABAEOBL; // 0x30
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x38
	::UnityEngine::GameObject* OIPDANJEMGJ; // 0x40
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x48
	::UnityEngine::GameObject* AHCMIFLIAOM; // 0x50
	::UnityEngine::Transform* ICMLCLGPOPH; // 0x58
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x60
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x68
	::FBHGBBPGIDE* EEGNHBOIGFF; // 0x70
	::UnityEngine::GameObject* KKGNELGHELL; // 0x78
	::MonoUIBtnScaleAnim* PKGIJLMGOJC; // 0x80
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x88
	::UnityEngine::UI::Text* AANGAEDBICD; // 0x90
	::EFDJPODAPIJ* IPNPMFNLKFH; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGADPBHFDBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGADPBHFDBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGADPBHFDBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGADPBHFDBL_OOMHGIGLFKE_OFFSET))(this);
	}
};
