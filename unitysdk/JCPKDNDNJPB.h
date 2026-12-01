#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define JCPKDNDNJPB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C20B40)
#define JCPKDNDNJPB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C209E0)
#define JCPKDNDNJPB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C20B30)

inline static constexpr unsigned int JCPKDNDNJPB_TypeDefinitionIndex = 86646;

class JCPKDNDNJPB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* PCMLBGDFFMO; // 0x18
	::UnityEngine::UI::Text* GJABFDFNKCL; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x30
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x38
	::UnityEngine::UI::Text* HAHLHMINBPG; // 0x40
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x48
	::UnityEngine::UI::Text* PAFKODNOCFK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPKDNDNJPB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JCPKDNDNJPB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JCPKDNDNJPB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
