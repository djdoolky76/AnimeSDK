#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DGLFIAHMMKO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14418F80)
#define DGLFIAHMMKO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14418EE0)
#define DGLFIAHMMKO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x144194E0)
#define DGLFIAHMMKO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14419480)
#define DGLFIAHMMKO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14419090)
#define DGLFIAHMMKO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14419110)
#define DGLFIAHMMKO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14418DA0)
#define DGLFIAHMMKO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14419A10)
#define DGLFIAHMMKO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14419080)
#define DGLFIAHMMKO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14419980)
#define DGLFIAHMMKO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x144197D0)
#define DGLFIAHMMKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14419740)

inline static constexpr unsigned int DGLFIAHMMKO_TypeDefinitionIndex = 66084;

class DGLFIAHMMKO : public ::NLCAMJIBDJG
{
public:
	::MoleMole::Config::ConfigDynamicValue* ENHAGBINNFN; // 0x30
	::JNLJCNHHLDP* MALMNGABOEK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLFIAHMMKO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DGLFIAHMMKO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DGLFIAHMMKO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_MGINDKKHBJL_OFFSET))(this);
	}

	static ::DGLFIAHMMKO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DGLFIAHMMKO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGLFIAHMMKO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
