#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HOIFMLPFFMC;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }

#define GIJLNHNAOKO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13B91750)
#define GIJLNHNAOKO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13B916F0)
#define GIJLNHNAOKO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13B91A40)
#define GIJLNHNAOKO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13B91AC0)
#define GIJLNHNAOKO__CTOR_OFFSET UNITYSDK_OFFSET(0x13B92110)

inline static constexpr unsigned int GIJLNHNAOKO_TypeDefinitionIndex = 70533;

class GIJLNHNAOKO : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x10
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x18
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x20
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIJLNHNAOKO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GIJLNHNAOKO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GIJLNHNAOKO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GIJLNHNAOKO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GIJLNHNAOKO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
