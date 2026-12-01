#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define JCPBPCODHDD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x163ADF30)
#define JCPBPCODHDD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x163ADED0)
#define JCPBPCODHDD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x163ADCB0)
#define JCPBPCODHDD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163ADD30)
#define JCPBPCODHDD_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x163ADCA0)
#define JCPBPCODHDD__CTOR_OFFSET UNITYSDK_OFFSET(0x163AE160)

inline static constexpr unsigned int JCPBPCODHDD_TypeDefinitionIndex = 48784;

class JCPBPCODHDD : public ::System::Object
{
public:
	::System::Int32 JEICDOJKBBH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPBPCODHDD__CTOR_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPBPCODHDD_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JCPBPCODHDD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCPBPCODHDD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JCPBPCODHDD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCPBPCODHDD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
