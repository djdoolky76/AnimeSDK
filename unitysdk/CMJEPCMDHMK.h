#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class String; }

#define CMJEPCMDHMK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191CA3D0)
#define CMJEPCMDHMK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191CA370)
#define CMJEPCMDHMK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191CA680)
#define CMJEPCMDHMK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191CA700)
#define CMJEPCMDHMK__CTOR_OFFSET UNITYSDK_OFFSET(0x191CAD50)

inline static constexpr unsigned int CMJEPCMDHMK_TypeDefinitionIndex = 47830;

class CMJEPCMDHMK : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x10
	::System::String* GFKNPJPGEJG; // 0x18
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x20
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJEPCMDHMK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMJEPCMDHMK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CMJEPCMDHMK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMJEPCMDHMK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CMJEPCMDHMK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
