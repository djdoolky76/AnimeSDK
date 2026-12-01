#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OCAAFBFGHHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A72260)
#define OCAAFBFGHHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A72190)
#define OCAAFBFGHHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A71FC0)
#define OCAAFBFGHHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A72250)

inline static constexpr unsigned int OCAAFBFGHHO_TypeDefinitionIndex = 44129;

class OCAAFBFGHHO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GGGFFCAKMDJ; // 0x20
	::UnityEngine::Transform* DDIOHNCHOFJ; // 0x28
	::MoleMole::MonoGamepadCustomList* PDJHOCPBCIA; // 0x30
	::UnityEngine::GameObject* KMPPKHPBMEB; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KGLNHCCGNCB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCAAFBFGHHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCAAFBFGHHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCAAFBFGHHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCAAFBFGHHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
