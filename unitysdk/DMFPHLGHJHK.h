#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }

#define DMFPHLGHJHK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17675200)
#define DMFPHLGHJHK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x176751A0)
#define DMFPHLGHJHK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17675640)
#define DMFPHLGHJHK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x176756C0)
#define DMFPHLGHJHK__CTOR_OFFSET UNITYSDK_OFFSET(0x17676580)

inline static constexpr unsigned int DMFPHLGHJHK_TypeDefinitionIndex = 91893;

class DMFPHLGHJHK : public ::System::Object
{
public:
	::BCBFFNCKACP* JIJAMPBGNPD; // 0x10
	::MoleMole::Config::DynamicFloat* LPELONAMMDB; // 0x18
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x20
	::MoleMole::Config::DynamicFloat* GDNFGAGOIDI; // 0x28
	::BCBFFNCKACP* JHBABMNKMCM; // 0x30
	::BCBFFNCKACP* BDCACEAFBLK; // 0x38
	::BCBFFNCKACP* IBNGLABBEFM; // 0x40
	::BCBFFNCKACP* IAKLEFLONHN; // 0x48
	::MoleMole::Config::AbilityTargetting CLCIHNCDCPP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFPHLGHJHK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DMFPHLGHJHK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DMFPHLGHJHK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DMFPHLGHJHK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DMFPHLGHJHK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
