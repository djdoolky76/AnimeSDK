#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OKNCAJCALMD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17A20EC0)
#define OKNCAJCALMD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17A20E30)
#define OKNCAJCALMD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17A21280)
#define OKNCAJCALMD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17A21220)
#define OKNCAJCALMD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17A20FD0)
#define OKNCAJCALMD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17A21050)
#define OKNCAJCALMD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17A20B60)
#define OKNCAJCALMD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17A21680)
#define OKNCAJCALMD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17A20FC0)
#define OKNCAJCALMD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17A217E0)
#define OKNCAJCALMD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17A214D0)
#define OKNCAJCALMD__CTOR_OFFSET UNITYSDK_OFFSET(0x17A21440)

inline static constexpr unsigned int OKNCAJCALMD_TypeDefinitionIndex = 65897;

class OKNCAJCALMD : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* HHEMJGIPBLB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKNCAJCALMD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKNCAJCALMD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OKNCAJCALMD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKNCAJCALMD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKNCAJCALMD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKNCAJCALMD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKNCAJCALMD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OKNCAJCALMD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OKNCAJCALMD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKNCAJCALMD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OKNCAJCALMD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OKNCAJCALMD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKNCAJCALMD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OKNCAJCALMD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKNCAJCALMD_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKNCAJCALMD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
