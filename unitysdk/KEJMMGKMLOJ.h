#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define KEJMMGKMLOJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17F17920)
#define KEJMMGKMLOJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17F178C0)
#define KEJMMGKMLOJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17F17C20)
#define KEJMMGKMLOJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17F17CA0)
#define KEJMMGKMLOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17F182B0)

inline static constexpr unsigned int KEJMMGKMLOJ_TypeDefinitionIndex = 57396;

class KEJMMGKMLOJ : public ::System::Object
{
public:
	::System::String* OLNILFIBCBC; // 0x10
	::System::String* ADLMACIBGLN; // 0x18
	::AJFDIPMALBG ANGIEOODFHP; // 0x20
	::System::Boolean CCCGAEINPEH; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJMMGKMLOJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KEJMMGKMLOJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KEJMMGKMLOJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KEJMMGKMLOJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KEJMMGKMLOJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
