#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }

#define CBLKNBLBBDP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177CAF40)
#define CBLKNBLBBDP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177CAE50)
#define CBLKNBLBBDP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177CAC50)
#define CBLKNBLBBDP__CTOR_OFFSET UNITYSDK_OFFSET(0x177CAF30)

inline static constexpr unsigned int CBLKNBLBBDP_TypeDefinitionIndex = 69775;

class CBLKNBLBBDP : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* CMLBCKBFIDO; // 0x18
	::EBCLJGKEICM* HHFFGLKBECG; // 0x20
	::UnityEngine::UI::Text* CDEAOJDKMJD; // 0x28
	::UnityEngine::GameObject* EJOAAIGEBMH; // 0x30
	::UnityEngine::UI::VerticalLayoutGroup* MFBCPMKJMAL; // 0x38
	::UnityEngine::Transform* GEAAKNBBPGE; // 0x40
	::MoleMole::MonoGamepadNestedListDelegate* DAPDKFLILBF; // 0x48
	::UnityEngine::GameObject* KMPPKHPBMEB; // 0x50
	::EBCLJGKEICM* OEDGAODKAJI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLKNBLBBDP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBLKNBLBBDP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBLKNBLBBDP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLKNBLBBDP_OOMHGIGLFKE_OFFSET))(this);
	}
};
