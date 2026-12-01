#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define EELEKMENGKE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14678EB0)
#define EELEKMENGKE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14678E50)
#define EELEKMENGKE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14679220)
#define EELEKMENGKE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x146792A0)
#define EELEKMENGKE__CTOR_OFFSET UNITYSDK_OFFSET(0x14679880)

inline static constexpr unsigned int EELEKMENGKE_TypeDefinitionIndex = 77055;

class EELEKMENGKE : public ::System::Object
{
public:
	::System::Boolean NGIFAADBHAD; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single FKCBJCCFKFG; // 0x14
	::System::Single IJOCIHDOILJ; // 0x18
	::System::Int32 AOKHFOKBNHE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELEKMENGKE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EELEKMENGKE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EELEKMENGKE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EELEKMENGKE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EELEKMENGKE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
