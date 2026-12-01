#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCEDLFBGCFN;
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }

#define DKELAAFJIGL_NHCIGMHMDKH_KOLDIOCHMJK_OFFSET UNITYSDK_OFFSET(0x16FC0860)
#define DKELAAFJIGL_NHCIGMHMDKH__CTOR_OFFSET UNITYSDK_OFFSET(0x16FC0850)

inline static constexpr unsigned int DKELAAFJIGL_NHCIGMHMDKH_TypeDefinitionIndex = 67299;

class DKELAAFJIGL_NHCIGMHMDKH : public ::System::Object
{
public:
	::HCEDLFBGCFN* GPONBGNPLOM; // 0x10
	::MoleMole::UIWindowController* GPKOGHPDKDD; // 0x18
	::System::Action* FKKFMDDKCCF; // 0x20
	::System::Action* NBGLCDOEBJH; // 0x28
	::System::Int32 AGFIGBCFDJA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_NHCIGMHMDKH__CTOR_OFFSET))(this);
	}

	::System::Void KOLDIOCHMJK(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_NHCIGMHMDKH_KOLDIOCHMJK_OFFSET))(this, IIKPPFAIHLE);
	}
};
