#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GKNCDELPLJD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13CADC30)
#define GKNCDELPLJD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13CADB70)
#define GKNCDELPLJD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13CAE540)
#define GKNCDELPLJD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13CAE4E0)
#define GKNCDELPLJD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13CADD40)
#define GKNCDELPLJD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13CADDC0)
#define GKNCDELPLJD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13CAD9D0)
#define GKNCDELPLJD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13CAE950)
#define GKNCDELPLJD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13CADD30)
#define GKNCDELPLJD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13CAEC60)
#define GKNCDELPLJD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13CAEAB0)
#define GKNCDELPLJD__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAE8C0)

inline static constexpr unsigned int GKNCDELPLJD_TypeDefinitionIndex = 45766;

class GKNCDELPLJD : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> HLOPCIMMMLI; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* JFJPAHKDIDE; // 0x50
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x58
	::JCPBPCODHDD* NFNNALMEJOF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCDELPLJD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCDELPLJD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GKNCDELPLJD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCDELPLJD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCDELPLJD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GKNCDELPLJD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKNCDELPLJD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GKNCDELPLJD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GKNCDELPLJD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GKNCDELPLJD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::GKNCDELPLJD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GKNCDELPLJD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKNCDELPLJD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GKNCDELPLJD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKNCDELPLJD_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKNCDELPLJD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
