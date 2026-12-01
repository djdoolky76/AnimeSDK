#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/IDDIKMCJCBG.h"

class LODKMMPEDHL;

#define PKMCGGJIDFH_BMNBIGNBOPN_OFFSET UNITYSDK_OFFSET(0x1660D0D0)
#define PKMCGGJIDFH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1660D350)
#define PKMCGGJIDFH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1660D280)
#define PKMCGGJIDFH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1660D120)
#define PKMCGGJIDFH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1660D220)
#define PKMCGGJIDFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1660D3A0)

inline static constexpr unsigned int PKMCGGJIDFH_TypeDefinitionIndex = 57030;

class PKMCGGJIDFH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMCGGJIDFH__CTOR_OFFSET))(this);
	}

	::System::Boolean BMNBIGNBOPN(::IDDIKMCJCBG& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + PKMCGGJIDFH_BMNBIGNBOPN_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PKMCGGJIDFH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKMCGGJIDFH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKMCGGJIDFH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PKMCGGJIDFH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
