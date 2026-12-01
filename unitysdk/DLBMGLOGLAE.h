#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define DLBMGLOGLAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12EEB760)
#define DLBMGLOGLAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EEB600)
#define DLBMGLOGLAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EEB210)
#define DLBMGLOGLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x12EEB750)

inline static constexpr unsigned int DLBMGLOGLAE_TypeDefinitionIndex = 78429;

class DLBMGLOGLAE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* AOHMAKHFEDF; // 0x18
	::UnityEngine::Transform* LAPJLEFLLOD; // 0x20
	::UnityEngine::UI::Text* ALMMKNPMOEK; // 0x28
	::FBHGBBPGIDE* GNOGNCPNJOE; // 0x30
	::UnityEngine::Transform* KHHPOKFINDL; // 0x38
	::UnityEngine::GameObject* BAOEKECKMNO; // 0x40
	::FBHGBBPGIDE* GPHMBOHKAMP; // 0x48
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x50
	::UnityEngine::UI::Text* DOOHBNCEEOP; // 0x58
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x60
	::UnityEngine::UI::Text* EGCJMEGGBPK; // 0x68
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x70
	::UnityEngine::UI::Text* DKMDJFICPOG; // 0x78
	::UnityEngine::UI::Text* LJAAMIAAPGK; // 0x80
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x88
	::UnityEngine::Transform* PDGIHFFIDOM; // 0x90
	::UnityEngine::UI::Text* ONCIGCNNHPH; // 0x98
	::UnityEngine::GameObject* NDEBPCMAPOP; // 0xA0
	::UnityEngine::UI::Text* KMPLGDGIIJJ; // 0xA8
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0xB0
	::UnityEngine::GameObject* KFOJLELKMFH; // 0xB8
	::MonoUITableScrollV2* KCEKCMJLDPK; // 0xC0
	::UnityEngine::UI::Text* AGKHMNNJKOF; // 0xC8
	::UnityEngine::GameObject* CFHMEMLHKDD; // 0xD0
	::EBCLJGKEICM* ENJMMILOCHL; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBMGLOGLAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLBMGLOGLAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBMGLOGLAE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLBMGLOGLAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
