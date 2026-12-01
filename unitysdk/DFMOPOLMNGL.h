#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }

#define DFMOPOLMNGL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13AEDB90)
#define DFMOPOLMNGL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13AEDB30)
#define DFMOPOLMNGL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13AEDD90)
#define DFMOPOLMNGL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13AEDE10)
#define DFMOPOLMNGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13AEE180)

inline static constexpr unsigned int DFMOPOLMNGL_TypeDefinitionIndex = 68460;

class DFMOPOLMNGL : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* DEHKGEMNDJA; // 0x10
	::MoleMole::Config::DynamicFloat* OGGPOECIGCI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMOPOLMNGL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DFMOPOLMNGL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DFMOPOLMNGL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DFMOPOLMNGL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DFMOPOLMNGL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
