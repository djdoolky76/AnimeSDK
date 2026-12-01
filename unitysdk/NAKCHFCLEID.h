#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define NAKCHFCLEID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10D66C00)
#define NAKCHFCLEID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10D66B30)
#define NAKCHFCLEID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10D66980)
#define NAKCHFCLEID__CTOR_OFFSET UNITYSDK_OFFSET(0x10D66BF0)

inline static constexpr unsigned int NAKCHFCLEID_TypeDefinitionIndex = 81296;

class NAKCHFCLEID : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Text* EIDDPLJIAHD; // 0x20
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x28
	::UnityEngine::RectTransform* MIPMMOKENKM; // 0x30
	::UnityEngine::GameObject* ICOLIHNIGCL; // 0x38
	::UnityEngine::RectTransform* MMMCAEGBAPE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKCHFCLEID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAKCHFCLEID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAKCHFCLEID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKCHFCLEID_OOMHGIGLFKE_OFFSET))(this);
	}
};
