#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBDJPGGKADL;
class LODKMMPEDHL;
namespace System { class String; }

#define LIHOFLBCAJK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12663F90)
#define LIHOFLBCAJK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12663F30)
#define LIHOFLBCAJK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x126639B0)
#define LIHOFLBCAJK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12663A30)
#define LIHOFLBCAJK__CTOR_OFFSET UNITYSDK_OFFSET(0x126642D0)

inline static constexpr unsigned int LIHOFLBCAJK_TypeDefinitionIndex = 59917;

class LIHOFLBCAJK : public ::System::Object
{
public:
	::System::String* CPPDIJJHOBO; // 0x10
	::GBDJPGGKADL* JLOHFAMJOML; // 0x18
	::System::Int32 FNJGJGAHNGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHOFLBCAJK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIHOFLBCAJK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIHOFLBCAJK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIHOFLBCAJK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LIHOFLBCAJK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
