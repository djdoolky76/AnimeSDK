#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define NCELCIDNEMH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x140C9FD0)
#define NCELCIDNEMH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x140C9F70)
#define NCELCIDNEMH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x140C9BD0)
#define NCELCIDNEMH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x140C9C50)
#define NCELCIDNEMH__CTOR_OFFSET UNITYSDK_OFFSET(0x140CA170)

inline static constexpr unsigned int NCELCIDNEMH_TypeDefinitionIndex = 82712;

class NCELCIDNEMH : public ::System::Object
{
public:
	::System::UInt32 ANCJIPLOCIP; // 0x10
	::System::UInt32 MDNHFENIBAK; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCELCIDNEMH__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NCELCIDNEMH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NCELCIDNEMH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NCELCIDNEMH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NCELCIDNEMH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
