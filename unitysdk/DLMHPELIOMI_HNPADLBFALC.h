#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLMHPELIOMI_JEDCINCMKFL;
namespace DG::Tweening { class Tween; }
namespace MoleMole { class UISummerTideTreasureSellingBuffRowWidgetController; }

#define DLMHPELIOMI_HNPADLBFALC_EBBFOAOBGMD_OFFSET UNITYSDK_OFFSET(0x15BCC700)
#define DLMHPELIOMI_HNPADLBFALC_EHEHPMPAKDC_OFFSET UNITYSDK_OFFSET(0x15BCC870)
#define DLMHPELIOMI_HNPADLBFALC_GLDLJKGOGLB_OFFSET UNITYSDK_OFFSET(0x15BCC880)
#define DLMHPELIOMI_HNPADLBFALC_NKMBPGPLIJD_OFFSET UNITYSDK_OFFSET(0x15BCC860)
#define DLMHPELIOMI_HNPADLBFALC__CTOR_OFFSET UNITYSDK_OFFSET(0x15BCC6F0)

inline static constexpr unsigned int DLMHPELIOMI_HNPADLBFALC_TypeDefinitionIndex = 60035;

class DLMHPELIOMI_HNPADLBFALC : public ::System::Object
{
public:
	::MoleMole::UISummerTideTreasureSellingBuffRowWidgetController* MFEIHGGBHPD; // 0x10
	::DLMHPELIOMI_JEDCINCMKFL* JOKIHLJDNPP; // 0x18
	::DG::Tweening::Tween* NBPBGCGELBG; // 0x20
	::System::Single FMFNCMCILOL; // 0x28
	::System::Boolean FEKNEFKEHLF; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHPELIOMI_HNPADLBFALC__CTOR_OFFSET))(this);
	}

	::System::Void EBBFOAOBGMD(::System::Single LCMEEOLHOKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DLMHPELIOMI_HNPADLBFALC_EBBFOAOBGMD_OFFSET))(this, LCMEEOLHOKG);
	}

	::System::Boolean NKMBPGPLIJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHPELIOMI_HNPADLBFALC_NKMBPGPLIJD_OFFSET))(this);
	}

	::System::Single EHEHPMPAKDC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHPELIOMI_HNPADLBFALC_EHEHPMPAKDC_OFFSET))(this);
	}

	::System::Void GLDLJKGOGLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHPELIOMI_HNPADLBFALC_GLDLJKGOGLB_OFFSET))(this);
	}
};
