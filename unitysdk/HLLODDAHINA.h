#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBJBPABPGKG.h"
#include "unitysdk/DNIOIAGCLEG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HOIFMLPFFMC;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class String; }

#define HLLODDAHINA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x178D3BF0)
#define HLLODDAHINA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x178D3B90)
#define HLLODDAHINA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178D4150)
#define HLLODDAHINA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x178D41D0)
#define HLLODDAHINA__CTOR_OFFSET UNITYSDK_OFFSET(0x178D53F0)

inline static constexpr unsigned int HLLODDAHINA_TypeDefinitionIndex = 53280;

class HLLODDAHINA : public ::System::Object
{
public:
	::Il2CppArray<::HOIFMLPFFMC*>* CDHJHLFHLPP; // 0x10
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x18
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x20
	::Il2CppArray<::HOIFMLPFFMC*>* EFHMCEJCNNI; // 0x28
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x30
	::MoleMole::Config::DynamicInt* BCCMFGOHPNA; // 0x38
	::MoleMole::Config::DynamicFloat* HOAJGGDONJB; // 0x40
	::MoleMole::Config::DynamicInt* ANCJIPLOCIP; // 0x48
	::System::String* CPDFBEDLDGD; // 0x50
	::DNIOIAGCLEG IBFBBHDOBNL; // 0x58
	::DBJBPABPGKG EBNGLGNJLGI; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLODDAHINA__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLLODDAHINA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HLLODDAHINA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLLODDAHINA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HLLODDAHINA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
