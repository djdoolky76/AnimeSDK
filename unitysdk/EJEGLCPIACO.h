#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define EJEGLCPIACO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19F2D7F0)
#define EJEGLCPIACO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19F2D790)
#define EJEGLCPIACO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19F2D3B0)
#define EJEGLCPIACO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19F2D430)
#define EJEGLCPIACO__CTOR_OFFSET UNITYSDK_OFFSET(0x19F2DB80)

inline static constexpr unsigned int EJEGLCPIACO_TypeDefinitionIndex = 72836;

class EJEGLCPIACO : public ::System::Object
{
public:
	::Il2CppArray<::System::String*>* HGALHGNDFFP; // 0x10
	::Il2CppArray<::System::Int32>* EMBHCMPMOJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEGLCPIACO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EJEGLCPIACO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJEGLCPIACO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EJEGLCPIACO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJEGLCPIACO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
