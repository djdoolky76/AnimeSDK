#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLLCHOGGAED.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }

#define IDBKDFBPHHH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A129380)
#define IDBKDFBPHHH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A129320)
#define IDBKDFBPHHH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A129550)
#define IDBKDFBPHHH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A1295D0)
#define IDBKDFBPHHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1298F0)

inline static constexpr unsigned int IDBKDFBPHHH_TypeDefinitionIndex = 57038;

class IDBKDFBPHHH : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* LMJJFMLPKAB; // 0x10
	::CLLCHOGGAED FKNBKDGBLDF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBKDFBPHHH__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDBKDFBPHHH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDBKDFBPHHH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDBKDFBPHHH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IDBKDFBPHHH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
