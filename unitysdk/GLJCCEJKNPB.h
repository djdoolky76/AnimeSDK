#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define GLJCCEJKNPB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17540D20)
#define GLJCCEJKNPB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17540C50)
#define GLJCCEJKNPB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x175409F0)
#define GLJCCEJKNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17540D10)

inline static constexpr unsigned int GLJCCEJKNPB_TypeDefinitionIndex = 80562;

class GLJCCEJKNPB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x18
	::FBHGBBPGIDE* MIKLGLLELNN; // 0x20
	::MoleMole::MonoGamepadModule* IPKCPMIEFDB; // 0x28
	::UnityEngine::UI::Text* EEJLIDNOFBC; // 0x30
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x38
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x40
	::UnityEngine::Transform* GNNCMNDGCJE; // 0x48
	::MoleMole::MonoGamepadModule* KLAMOOABPGP; // 0x50
	::UnityEngine::UI::Text* POPCANBJHBB; // 0x58
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x60
	::UnityEngine::GameObject* LFLNEMJIACI; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJCCEJKNPB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLJCCEJKNPB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLJCCEJKNPB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJCCEJKNPB_OOMHGIGLFKE_OFFSET))(this);
	}
};
