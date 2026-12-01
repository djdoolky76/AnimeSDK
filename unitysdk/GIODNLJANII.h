#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define GIODNLJANII_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x198B2C80)
#define GIODNLJANII_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x198B2C20)
#define GIODNLJANII_FROMFLX_OFFSET UNITYSDK_OFFSET(0x198B2E90)
#define GIODNLJANII_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x198B2F10)
#define GIODNLJANII__CTOR_OFFSET UNITYSDK_OFFSET(0x198B3370)

inline static constexpr unsigned int GIODNLJANII_TypeDefinitionIndex = 59693;

class GIODNLJANII : public ::System::Object
{
public:
	::System::Object* ENHAGBINNFN; // 0x10
	::System::String* JEDKCKAHPNB; // 0x18
	::AJFDIPMALBG MNBGDHJBDCF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIODNLJANII__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GIODNLJANII_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GIODNLJANII_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GIODNLJANII_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GIODNLJANII_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
