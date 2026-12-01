#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define CAMCEJHDNNH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1748BC60)
#define CAMCEJHDNNH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1748BC00)
#define CAMCEJHDNNH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1748BE50)
#define CAMCEJHDNNH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1748BED0)
#define CAMCEJHDNNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1748C230)

inline static constexpr unsigned int CAMCEJHDNNH_TypeDefinitionIndex = 79738;

class CAMCEJHDNNH : public ::System::Object
{
public:
	::System::String* BGKODDMAONP; // 0x10
	::System::String* GCIOJMLPPHL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMCEJHDNNH__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAMCEJHDNNH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CAMCEJHDNNH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CAMCEJHDNNH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAMCEJHDNNH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
