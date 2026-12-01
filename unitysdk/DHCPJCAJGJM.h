#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HOIFMLPFFMC;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }

#define DHCPJCAJGJM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17067CD0)
#define DHCPJCAJGJM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17067C70)
#define DHCPJCAJGJM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17067F50)
#define DHCPJCAJGJM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17067FD0)
#define DHCPJCAJGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17068470)

inline static constexpr unsigned int DHCPJCAJGJM_TypeDefinitionIndex = 66652;

class DHCPJCAJGJM : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x10
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x18
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCPJCAJGJM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DHCPJCAJGJM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DHCPJCAJGJM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DHCPJCAJGJM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DHCPJCAJGJM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
