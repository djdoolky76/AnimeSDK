#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define PONFFEMHCFJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16618560)
#define PONFFEMHCFJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16618470)
#define PONFFEMHCFJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16618240)
#define PONFFEMHCFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16618550)

inline static constexpr unsigned int PONFFEMHCFJ_TypeDefinitionIndex = 78274;

class PONFFEMHCFJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* LGIIGKBOHCO; // 0x18
	::UnityEngine::GameObject* COINACFOCON; // 0x20
	::UnityEngine::CanvasGroup* PIGMJJNFBMA; // 0x28
	::EBCLJGKEICM* CCIABMKAJJI; // 0x30
	::UnityEngine::GameObject* INPJPMDMPML; // 0x38
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x40
	::EFDJPODAPIJ* GGPBDAEPBFB; // 0x48
	::UnityEngine::UI::Text* DEFKIKAFCFN; // 0x50
	::UnityEngine::UI::Text* LBANPBBOCMK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONFFEMHCFJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PONFFEMHCFJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONFFEMHCFJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PONFFEMHCFJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
