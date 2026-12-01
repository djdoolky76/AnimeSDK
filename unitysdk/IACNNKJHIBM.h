#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACNNKJHIBM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11664BE0)
#define IACNNKJHIBM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11664B80)
#define IACNNKJHIBM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11664660)
#define IACNNKJHIBM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x116646E0)
#define IACNNKJHIBM__CTOR_OFFSET UNITYSDK_OFFSET(0x11665040)

inline static constexpr unsigned int IACNNKJHIBM_TypeDefinitionIndex = 85269;

class IACNNKJHIBM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* IBPLHMKMGHA; // 0x10
	::System::Int32 NDLOILLJHEH; // 0x18
	::System::Int32 BLKFBOCOFBA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACNNKJHIBM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IACNNKJHIBM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IACNNKJHIBM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IACNNKJHIBM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IACNNKJHIBM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
