#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUILoopText;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define AJEMIMLKIJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199414D0)
#define AJEMIMLKIJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19941400)
#define AJEMIMLKIJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19941200)
#define AJEMIMLKIJB__CTOR_OFFSET UNITYSDK_OFFSET(0x199414C0)

inline static constexpr unsigned int AJEMIMLKIJB_TypeDefinitionIndex = 55248;

class AJEMIMLKIJB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x18
	::UnityEngine::Transform* DDIOHNCHOFJ; // 0x20
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::UI::Text* NBBFFFNKHAO; // 0x38
	::UnityEngine::UI::Text* HIPCOLLNNCF; // 0x40
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x48
	::MonoUILoopText* OFEOLAEDIJA; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJEMIMLKIJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJEMIMLKIJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJEMIMLKIJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJEMIMLKIJB_OOMHGIGLFKE_OFFSET))(this);
	}
};
