#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OHFJALCFIGC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19265820)
#define OHFJALCFIGC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192656B0)
#define OHFJALCFIGC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19265420)
#define OHFJALCFIGC__CTOR_OFFSET UNITYSDK_OFFSET(0x19265810)

inline static constexpr unsigned int OHFJALCFIGC_TypeDefinitionIndex = 88143;

class OHFJALCFIGC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JDMJIJFHKAC; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::Transform* AEFFBHMHMCK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OOCMAHMPHPF; // 0x30
	::MonoUITableScrollV2* BMOKFNJLNKL; // 0x38
	::MoleMole::MonoGamepadCustomList* PJPBECHLBGL; // 0x40
	::EBCLJGKEICM* LOGHOCJEMAD; // 0x48
	::FBHGBBPGIDE* CFOEBABNACF; // 0x50
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x58
	::EBCLJGKEICM* GBFGHECLHAG; // 0x60
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFJALCFIGC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHFJALCFIGC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHFJALCFIGC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFJALCFIGC_OOMHGIGLFKE_OFFSET))(this);
	}
};
