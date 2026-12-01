#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define OALDPPPHHAN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1291ABB0)
#define OALDPPPHHAN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1291AB50)
#define OALDPPPHHAN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1291ADA0)
#define OALDPPPHHAN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1291AE20)
#define OALDPPPHHAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1291B180)

inline static constexpr unsigned int OALDPPPHHAN_TypeDefinitionIndex = 60789;

class OALDPPPHHAN : public ::System::Object
{
public:
	::System::String* HAMPIGJLAJF; // 0x10
	::System::String* CDOMCHIOPCK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALDPPPHHAN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OALDPPPHHAN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OALDPPPHHAN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OALDPPPHHAN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OALDPPPHHAN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
