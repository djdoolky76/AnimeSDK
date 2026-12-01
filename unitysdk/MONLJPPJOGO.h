#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class RawImage; }

#define MONLJPPJOGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136121C0)
#define MONLJPPJOGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13612060)
#define MONLJPPJOGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13611E10)
#define MONLJPPJOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x136121B0)

inline static constexpr unsigned int MONLJPPJOGO_TypeDefinitionIndex = 60814;

class MONLJPPJOGO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FEAGPLCEPAF; // 0x18
	::FBHGBBPGIDE* EAIBAONLLPJ; // 0x20
	::MoleMole::MonoGamepadCustomList* GCBEIAPDHEC; // 0x28
	::FBHGBBPGIDE* DCINOAOBJHA; // 0x30
	::UnityEngine::Animation* NJPECJEJMEE; // 0x38
	::EBCLJGKEICM* BCFGDEEBMNL; // 0x40
	::UnityEngine::GameObject* BJMACKCEJGG; // 0x48
	::UnityEngine::UI::RawImage* NIPCALKCACI; // 0x50
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONLJPPJOGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MONLJPPJOGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONLJPPJOGO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MONLJPPJOGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
