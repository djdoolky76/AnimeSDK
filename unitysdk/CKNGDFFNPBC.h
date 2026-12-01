#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHudTweenBarController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define CKNGDFFNPBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BE3E40)
#define CKNGDFFNPBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BE3BB0)
#define CKNGDFFNPBC__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE3E30)

inline static constexpr unsigned int CKNGDFFNPBC_TypeDefinitionIndex = 47913;

class CKNGDFFNPBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UISlider* GBEDKEFEJEA; // 0x18
	::UnityEngine::RectTransform* NJJIKELGLGN; // 0x20
	::UnityEngine::UI::Extension::UISlider* PJADPIDCMNK; // 0x28
	::UnityEngine::UI::Extension::UISlider* DEHEHGMCPDA; // 0x30
	::UnityEngine::UI::Extension::UISlider* LAKBIPPOBJD; // 0x38
	::UnityEngine::RectTransform* PEKCJCNPFIO; // 0x40
	::UnityEngine::UI::Text* DBDCGICGELD; // 0x48
	::MoleMole::UIHudTweenBarController* BMEHIHMNHEO; // 0x50
	::UnityEngine::Transform* IJAEHCDIKDB; // 0x58
	::UnityEngine::Animation* IBMKIFAKAFC; // 0x60
	::UnityEngine::RectTransform* PGPINEAFLKH; // 0x68
	::UnityEngine::CanvasGroup* BLLJFMMBIOI; // 0x70
	::UnityEngine::GameObject* OKMAKMOEJOJ; // 0x78
	::UnityEngine::UI::GridLayoutGroup* EMOPMDPCFAN; // 0x80
	::UnityEngine::Animation* OFAADIPGJFM; // 0x88
	::UnityEngine::CanvasGroup* GELDGFNMNEM; // 0x90
	::UnityEngine::UI::Extension::UISlider* FELFDLIDJON; // 0x98
	::UnityEngine::CanvasGroup* FHIMANKGJFA; // 0xA0
	::UnityEngine::Animation* CMJIKIGFEAL; // 0xA8
	::UnityEngine::CanvasGroup* BEHHJMLDAPG; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNGDFFNPBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKNGDFFNPBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKNGDFFNPBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
