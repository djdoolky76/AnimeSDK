#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DIGGOMCMPMP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12EE5DF0)
#define DIGGOMCMPMP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12EE5D90)
#define DIGGOMCMPMP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12EE5BB0)
#define DIGGOMCMPMP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12EE5B50)
#define DIGGOMCMPMP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12EE5F00)
#define DIGGOMCMPMP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12EE5F80)
#define DIGGOMCMPMP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12EE6330)
#define DIGGOMCMPMP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12EE5EF0)
#define DIGGOMCMPMP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12EE6180)
#define DIGGOMCMPMP__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE6170)

inline static constexpr unsigned int DIGGOMCMPMP_TypeDefinitionIndex = 88570;

class DIGGOMCMPMP : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* OLLPNEFEPHG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGGOMCMPMP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DIGGOMCMPMP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DIGGOMCMPMP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DIGGOMCMPMP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DIGGOMCMPMP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIGGOMCMPMP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
