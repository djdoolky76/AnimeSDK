#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define BFKCALMJCOM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x114C6250)
#define BFKCALMJCOM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x114C61F0)
#define BFKCALMJCOM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x114C64C0)
#define BFKCALMJCOM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x114C6540)
#define BFKCALMJCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x114C6B90)

inline static constexpr unsigned int BFKCALMJCOM_TypeDefinitionIndex = 53811;

class BFKCALMJCOM : public ::System::Object
{
public:
	::System::String* JPBGNHDNAGA; // 0x10
	::System::String* IDHALJLBGJG; // 0x18
	::System::Single PDJHEKJCCAL; // 0x20
	::System::Single OKFBGKCDGPC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKCALMJCOM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFKCALMJCOM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BFKCALMJCOM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BFKCALMJCOM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BFKCALMJCOM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
