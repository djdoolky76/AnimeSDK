#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HKLJLFKBCLH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1600D720)
#define HKLJLFKBCLH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1600D6D0)
#define HKLJLFKBCLH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1600DAE0)
#define HKLJLFKBCLH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1600DA80)
#define HKLJLFKBCLH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1600D830)
#define HKLJLFKBCLH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1600D8B0)
#define HKLJLFKBCLH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1600D670)
#define HKLJLFKBCLH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1600DDA0)
#define HKLJLFKBCLH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1600D820)
#define HKLJLFKBCLH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1600DF00)
#define HKLJLFKBCLH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1600DF90)
#define HKLJLFKBCLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1600DD10)

inline static constexpr unsigned int HKLJLFKBCLH_TypeDefinitionIndex = 63500;

class HKLJLFKBCLH : public ::GBCCHDJADGP
{
public:
	::System::Boolean FIBNBBCBDJL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLJLFKBCLH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HKLJLFKBCLH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HKLJLFKBCLH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HKLJLFKBCLH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HKLJLFKBCLH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HKLJLFKBCLH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
