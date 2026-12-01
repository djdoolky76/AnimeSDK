#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HOIFMLPFFMC;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AEAKFJNHKML_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x164F79F0)
#define AEAKFJNHKML_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x164F7990)
#define AEAKFJNHKML_FROMFLX_OFFSET UNITYSDK_OFFSET(0x164F7BC0)
#define AEAKFJNHKML_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x164F7C40)
#define AEAKFJNHKML__CTOR_OFFSET UNITYSDK_OFFSET(0x164F7E20)

inline static constexpr unsigned int AEAKFJNHKML_TypeDefinitionIndex = 73474;

class AEAKFJNHKML : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAKFJNHKML__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AEAKFJNHKML_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AEAKFJNHKML_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AEAKFJNHKML_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AEAKFJNHKML_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
