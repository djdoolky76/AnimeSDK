#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFFNJBONFFB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x151688B0)
#define AFFNJBONFFB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15168850)
#define AFFNJBONFFB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15168190)
#define AFFNJBONFFB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15168210)
#define AFFNJBONFFB__CTOR_OFFSET UNITYSDK_OFFSET(0x15168D80)

inline static constexpr unsigned int AFFNJBONFFB_TypeDefinitionIndex = 53401;

class AFFNJBONFFB : public ::System::Object
{
public:
	::System::String* GJAIDBBKNBF; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* DODHDJJFFMP; // 0x18
	::System::Int32 PEFNCJPNLBA; // 0x20
	::System::Int32 NPEBDKCKMOI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFNJBONFFB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFFNJBONFFB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFFNJBONFFB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFFNJBONFFB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AFFNJBONFFB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
