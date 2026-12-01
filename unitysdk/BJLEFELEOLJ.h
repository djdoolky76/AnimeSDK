#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDBPNGPJIHI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/IDDIKMCJCBG.h"

class LODKMMPEDHL;

#define BJLEFELEOLJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17472040)
#define BJLEFELEOLJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17471F70)
#define BJLEFELEOLJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17471E10)
#define BJLEFELEOLJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17471F10)
#define BJLEFELEOLJ_INKHNCPPNFD_OFFSET UNITYSDK_OFFSET(0x17471D60)
#define BJLEFELEOLJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x17471DB0)
#define BJLEFELEOLJ_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x17471D10)
#define BJLEFELEOLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17472090)

inline static constexpr unsigned int BJLEFELEOLJ_TypeDefinitionIndex = 63692;

class BJLEFELEOLJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLEFELEOLJ__CTOR_OFFSET))(this);
	}

	::GDBPNGPJIHI PACCPKJNPHP(::IDDIKMCJCBG& LCFLGHJOCHJ)
	{
		return ((::GDBPNGPJIHI(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + BJLEFELEOLJ_PACCPKJNPHP_OFFSET))(this, LCFLGHJOCHJ);
	}

	::System::Void INKHNCPPNFD(::IDDIKMCJCBG& LCFLGHJOCHJ)
	{
		return ((::System::Void(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + BJLEFELEOLJ_INKHNCPPNFD_OFFSET))(this, LCFLGHJOCHJ);
	}

	::GDBPNGPJIHI LNGEAACMLEP(::IDDIKMCJCBG& LCFLGHJOCHJ, ::System::Single JIFKLPMPILA)
	{
		return ((::GDBPNGPJIHI(*)(::PVOID, ::IDDIKMCJCBG&, ::System::Single))((::PBYTE)hIl2Cpp + BJLEFELEOLJ_LNGEAACMLEP_OFFSET))(this, LCFLGHJOCHJ, JIFKLPMPILA);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BJLEFELEOLJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJLEFELEOLJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJLEFELEOLJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BJLEFELEOLJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
