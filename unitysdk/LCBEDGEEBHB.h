#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDDLHBEOLEC.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define LCBEDGEEBHB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x197593D0)
#define LCBEDGEEBHB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19759370)
#define LCBEDGEEBHB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x197595F0)
#define LCBEDGEEBHB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19759670)
#define LCBEDGEEBHB__CTOR_OFFSET UNITYSDK_OFFSET(0x19759BC0)

inline static constexpr unsigned int LCBEDGEEBHB_TypeDefinitionIndex = 88665;

class LCBEDGEEBHB : public ::System::Object
{
public:
	::System::Single AECLHNKEKLK; // 0x10
	::MoleMole::Config::BaseProperty IEONHJBIKEB; // 0x14
	::EDDLHBEOLEC EMJOONFFNJE; // 0x18
	::System::Single JELEMDACHCL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBEDGEEBHB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCBEDGEEBHB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LCBEDGEEBHB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCBEDGEEBHB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LCBEDGEEBHB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
