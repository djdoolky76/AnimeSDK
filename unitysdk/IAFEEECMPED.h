#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }

#define IAFEEECMPED_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xD015C80)
#define IAFEEECMPED_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xD015C20)
#define IAFEEECMPED_FROMFLX_OFFSET UNITYSDK_OFFSET(0xD015EF0)
#define IAFEEECMPED_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xD015F70)
#define IAFEEECMPED__CTOR_OFFSET UNITYSDK_OFFSET(0xD016470)

inline static constexpr unsigned int IAFEEECMPED_TypeDefinitionIndex = 70391;

class IAFEEECMPED : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* FJIBELKHLFE; // 0x10
	::MoleMole::Config::DynamicFloat* ININICDCHNG; // 0x18
	::MoleMole::Config::DynamicFloat* CNHBFNAIMIH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFEEECMPED__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IAFEEECMPED_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IAFEEECMPED_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IAFEEECMPED_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IAFEEECMPED_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
