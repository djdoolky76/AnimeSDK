#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define KLGLDKFBEBC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x180AAB10)
#define KLGLDKFBEBC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x180AAAB0)
#define KLGLDKFBEBC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x180AA710)
#define KLGLDKFBEBC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x180AA790)
#define KLGLDKFBEBC__CTOR_OFFSET UNITYSDK_OFFSET(0x180AACB0)

inline static constexpr unsigned int KLGLDKFBEBC_TypeDefinitionIndex = 55468;

class KLGLDKFBEBC : public ::System::Object
{
public:
	::System::UInt32 LBNKLNDGJFD; // 0x10
	::System::UInt32 HFCFDCEHJKO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLDKFBEBC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KLGLDKFBEBC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLGLDKFBEBC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KLGLDKFBEBC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KLGLDKFBEBC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
