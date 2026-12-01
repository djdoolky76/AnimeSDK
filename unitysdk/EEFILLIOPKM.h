#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKFHNMBNLO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define EEFILLIOPKM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1BABADF0)
#define EEFILLIOPKM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BABAD90)
#define EEFILLIOPKM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BABAA00)
#define EEFILLIOPKM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1BABAA80)
#define EEFILLIOPKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABAFC0)

inline static constexpr unsigned int EEFILLIOPKM_TypeDefinitionIndex = 43770;

class EEFILLIOPKM : public ::System::Object
{
public:
	::System::String* GLEDCLONKEK; // 0x10
	::ECKFHNMBNLO PIDHEPIGMKM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFILLIOPKM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EEFILLIOPKM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EEFILLIOPKM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EEFILLIOPKM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EEFILLIOPKM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
