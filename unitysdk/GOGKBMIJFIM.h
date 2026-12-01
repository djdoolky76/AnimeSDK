#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define GOGKBMIJFIM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15FDB120)
#define GOGKBMIJFIM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15FDB0C0)
#define GOGKBMIJFIM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15FDB2C0)
#define GOGKBMIJFIM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15FDB340)
#define GOGKBMIJFIM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDB600)

inline static constexpr unsigned int GOGKBMIJFIM_TypeDefinitionIndex = 44771;

class GOGKBMIJFIM : public ::System::Object
{
public:
	::System::Object* ENHAGBINNFN; // 0x10
	::AJFDIPMALBG MNBGDHJBDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGKBMIJFIM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GOGKBMIJFIM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GOGKBMIJFIM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GOGKBMIJFIM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GOGKBMIJFIM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
