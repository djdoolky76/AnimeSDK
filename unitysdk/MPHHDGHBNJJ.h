#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define MPHHDGHBNJJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x136187C0)
#define MPHHDGHBNJJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13618760)
#define MPHHDGHBNJJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13618270)
#define MPHHDGHBNJJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x136182F0)
#define MPHHDGHBNJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13618BB0)

inline static constexpr unsigned int MPHHDGHBNJJ_TypeDefinitionIndex = 74109;

class MPHHDGHBNJJ : public ::System::Object
{
public:
	::System::Int32 APGLAAFEIMK; // 0x10
	::System::Boolean EMLHJBBJPEC; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 ANCJIPLOCIP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHHDGHBNJJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MPHHDGHBNJJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPHHDGHBNJJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MPHHDGHBNJJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPHHDGHBNJJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
