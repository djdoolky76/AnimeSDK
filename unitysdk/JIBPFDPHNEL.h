#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JIBPFDPHNEL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17878690)
#define JIBPFDPHNEL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17878600)
#define JIBPFDPHNEL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17878AE0)
#define JIBPFDPHNEL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17878A80)
#define JIBPFDPHNEL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178787A0)
#define JIBPFDPHNEL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17878820)
#define JIBPFDPHNEL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17878370)
#define JIBPFDPHNEL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17878FC0)
#define JIBPFDPHNEL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17878790)
#define JIBPFDPHNEL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17878D80)
#define JIBPFDPHNEL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17878E10)
#define JIBPFDPHNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x17878CF0)

inline static constexpr unsigned int JIBPFDPHNEL_TypeDefinitionIndex = 87991;

class JIBPFDPHNEL : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBPFDPHNEL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_MGINDKKHBJL_OFFSET))(this);
	}

	static ::JIBPFDPHNEL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JIBPFDPHNEL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JIBPFDPHNEL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JIBPFDPHNEL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JIBPFDPHNEL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
