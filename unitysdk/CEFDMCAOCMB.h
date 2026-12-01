#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CMGJHMOKGKN;
class LODKMMPEDHL;

#define CEFDMCAOCMB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D69F930)
#define CEFDMCAOCMB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D69F8D0)
#define CEFDMCAOCMB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D69F4D0)
#define CEFDMCAOCMB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D69F550)
#define CEFDMCAOCMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69FBD0)

inline static constexpr unsigned int CEFDMCAOCMB_TypeDefinitionIndex = 67647;

class CEFDMCAOCMB : public ::System::Object
{
public:
	::CMGJHMOKGKN* BAOHKFGPIAI; // 0x10
	::System::Boolean JFEDMIINDHK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEFDMCAOCMB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CEFDMCAOCMB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEFDMCAOCMB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CEFDMCAOCMB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEFDMCAOCMB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
