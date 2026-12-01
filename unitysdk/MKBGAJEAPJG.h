#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class OutlineEx; }

#define MKBGAJEAPJG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x123178C0)
#define MKBGAJEAPJG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12317760)
#define MKBGAJEAPJG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x123174E0)
#define MKBGAJEAPJG__CTOR_OFFSET UNITYSDK_OFFSET(0x123178B0)

inline static constexpr unsigned int MKBGAJEAPJG_TypeDefinitionIndex = 60838;

class MKBGAJEAPJG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x28
	::UnityEngine::RectTransform* HCFHEJAGMDO; // 0x30
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x38
	::EBCLJGKEICM* MKAGAGOMPFI; // 0x40
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x48
	::UnityEngine::UI::OutlineEx* EMLEIAFDBGH; // 0x50
	::UnityEngine::RectTransform* NCDPJIDOFGA; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60
	::EBCLJGKEICM* BEFDODMGJFE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBGAJEAPJG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKBGAJEAPJG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBGAJEAPJG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKBGAJEAPJG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
