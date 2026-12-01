#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define DOAGJDALMAL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AE95360)
#define DOAGJDALMAL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AE95300)
#define DOAGJDALMAL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AE955B0)
#define DOAGJDALMAL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AE95630)
#define DOAGJDALMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE95B90)

inline static constexpr unsigned int DOAGJDALMAL_TypeDefinitionIndex = 75264;

class DOAGJDALMAL : public ::System::Object
{
public:
	::System::Object* ELGBPCMEINF; // 0x10
	::System::String* OFGLFNDMMEG; // 0x18
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x20
	::AJFDIPMALBG DCMOICDBAAF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAGJDALMAL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DOAGJDALMAL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DOAGJDALMAL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DOAGJDALMAL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DOAGJDALMAL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
