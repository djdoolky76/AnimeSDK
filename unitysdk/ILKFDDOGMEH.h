#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJFGJHDDNFL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define ILKFDDOGMEH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x169B98D0)
#define ILKFDDOGMEH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x169B9870)
#define ILKFDDOGMEH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x169B94D0)
#define ILKFDDOGMEH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x169B9550)
#define ILKFDDOGMEH_KLGFMHPCJLJ_OFFSET UNITYSDK_OFFSET(0x169B9C10)
#define ILKFDDOGMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x169B9C00)

inline static constexpr unsigned int ILKFDDOGMEH_TypeDefinitionIndex = 53970;

class ILKFDDOGMEH : public ::System::Object
{
public:
	::System::Int32 GMOJKOHFNHG; // 0x10
	::System::Int32 BPNMMAOGHGA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKFDDOGMEH__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ILKFDDOGMEH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILKFDDOGMEH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::KJFGJHDDNFL KLGFMHPCJLJ()
	{
		return ((::KJFGJHDDNFL(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKFDDOGMEH_KLGFMHPCJLJ_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ILKFDDOGMEH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ILKFDDOGMEH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
