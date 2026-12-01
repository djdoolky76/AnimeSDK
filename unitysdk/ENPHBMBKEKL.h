#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUILoopText;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define ENPHBMBKEKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D5D590)
#define ENPHBMBKEKL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D5D4C0)
#define ENPHBMBKEKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D5D310)
#define ENPHBMBKEKL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5D580)

inline static constexpr unsigned int ENPHBMBKEKL_TypeDefinitionIndex = 59137;

class ENPHBMBKEKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ICOLIHNIGCL; // 0x18
	::UnityEngine::RectTransform* MMMCAEGBAPE; // 0x20
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x28
	::MonoUILoopText* LGPMAHLMFLB; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Text* EIDDPLJIAHD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPHBMBKEKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENPHBMBKEKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENPHBMBKEKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPHBMBKEKL_OOMHGIGLFKE_OFFSET))(this);
	}
};
