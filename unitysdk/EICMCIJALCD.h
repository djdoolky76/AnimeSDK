#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EICMCIJALCD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1BAC8550)
#define EICMCIJALCD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1BAC84C0)
#define EICMCIJALCD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1BAC8C70)
#define EICMCIJALCD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BAC8C10)
#define EICMCIJALCD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BAC8660)
#define EICMCIJALCD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1BAC86E0)
#define EICMCIJALCD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1BAC8370)
#define EICMCIJALCD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1BAC8F90)
#define EICMCIJALCD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1BAC8650)
#define EICMCIJALCD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1BAC92A0)
#define EICMCIJALCD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1BAC90F0)
#define EICMCIJALCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC8F00)

inline static constexpr unsigned int EICMCIJALCD_TypeDefinitionIndex = 90439;

class EICMCIJALCD : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICMCIJALCD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICMCIJALCD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EICMCIJALCD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EICMCIJALCD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EICMCIJALCD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EICMCIJALCD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EICMCIJALCD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EICMCIJALCD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EICMCIJALCD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EICMCIJALCD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EICMCIJALCD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EICMCIJALCD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EICMCIJALCD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EICMCIJALCD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EICMCIJALCD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICMCIJALCD_MGINDKKHBJL_OFFSET))(this);
	}
};
