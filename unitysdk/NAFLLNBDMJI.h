#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define NAFLLNBDMJI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13FD3DE0)
#define NAFLLNBDMJI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13FD3D80)
#define NAFLLNBDMJI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13FD40F0)
#define NAFLLNBDMJI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13FD4170)
#define NAFLLNBDMJI__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD4A00)

inline static constexpr unsigned int NAFLLNBDMJI_TypeDefinitionIndex = 47824;

class NAFLLNBDMJI : public ::System::Object
{
public:
	::System::String* KFAJHIMHBCF; // 0x10
	::System::String* GJFDKEMKGOA; // 0x18
	::System::String* AIONDAGIJGI; // 0x20
	::MoleMole::Config::BaseProperty IDHALJLBGJG; // 0x28
	::MoleMole::Config::BaseProperty LAJPDHKJAOG; // 0x2C
	::MoleMole::Config::BaseProperty JPBGNHDNAGA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFLLNBDMJI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NAFLLNBDMJI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NAFLLNBDMJI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NAFLLNBDMJI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NAFLLNBDMJI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
