#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
class MonoUIBtnScaleAnim;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define KKGLMBFEABK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168CB4C0)
#define KKGLMBFEABK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B87B6E0)
#define KKGLMBFEABK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B87B4B0)
#define KKGLMBFEABK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B87B7C0)

inline static constexpr unsigned int KKGLMBFEABK_TypeDefinitionIndex = 44660;

class KKGLMBFEABK : public ::NCDBOLPGMJP
{
public:
	::MonoUIBtnScaleAnim* PKGIJLMGOJC; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::UnityEngine::GameObject* JDGEAEADPNJ; // 0x30
	::UnityEngine::GameObject* KKGNELGHELL; // 0x38
	::EFDJPODAPIJ* MIGEJFFOLIJ; // 0x40
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x48
	::UnityEngine::GameObject* IOHMOOKCOOL; // 0x50
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKGLMBFEABK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKGLMBFEABK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKGLMBFEABK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKGLMBFEABK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
