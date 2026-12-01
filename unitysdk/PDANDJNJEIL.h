#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HOIFMLPFFMC;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class String; }

#define PDANDJNJEIL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C5EC380)
#define PDANDJNJEIL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C5EC320)
#define PDANDJNJEIL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C5EC710)
#define PDANDJNJEIL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C5EC790)
#define PDANDJNJEIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5ED0C0)

inline static constexpr unsigned int PDANDJNJEIL_TypeDefinitionIndex = 56748;

class PDANDJNJEIL : public ::System::Object
{
public:
	::System::String* GFKNPJPGEJG; // 0x10
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x18
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x20
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x28
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x30
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDANDJNJEIL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDANDJNJEIL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDANDJNJEIL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDANDJNJEIL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PDANDJNJEIL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
