#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DPGPGIJPNAF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1AC5E890)
#define DPGPGIJPNAF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1AC5E7F0)
#define DPGPGIJPNAF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AC5F060)
#define DPGPGIJPNAF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AC5F000)
#define DPGPGIJPNAF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AC5E9A0)
#define DPGPGIJPNAF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AC5EA20)
#define DPGPGIJPNAF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1AC5E620)
#define DPGPGIJPNAF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1AC5F480)
#define DPGPGIJPNAF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1AC5E990)
#define DPGPGIJPNAF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1AC5F3F0)
#define DPGPGIJPNAF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1AC5F5E0)
#define DPGPGIJPNAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC5F360)

inline static constexpr unsigned int DPGPGIJPNAF_TypeDefinitionIndex = 57871;

class DPGPGIJPNAF : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IKKCANAJKHH; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> JGEPCIMLLKM; // 0x38
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* MGKPNHEGJEN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGPGIJPNAF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DPGPGIJPNAF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DPGPGIJPNAF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::DPGPGIJPNAF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DPGPGIJPNAF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DPGPGIJPNAF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
