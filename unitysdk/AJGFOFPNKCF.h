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

#define AJGFOFPNKCF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1578CB60)
#define AJGFOFPNKCF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1578CAD0)
#define AJGFOFPNKCF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1578D0D0)
#define AJGFOFPNKCF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1578D070)
#define AJGFOFPNKCF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1578CC70)
#define AJGFOFPNKCF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1578CCF0)
#define AJGFOFPNKCF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1578C9A0)
#define AJGFOFPNKCF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1578D3A0)
#define AJGFOFPNKCF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1578CC60)
#define AJGFOFPNKCF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1578D500)
#define AJGFOFPNKCF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1578D590)
#define AJGFOFPNKCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1578D310)

inline static constexpr unsigned int AJGFOFPNKCF_TypeDefinitionIndex = 51865;

class AJGFOFPNKCF : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Single> ELGBPCMEINF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGFOFPNKCF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AJGFOFPNKCF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AJGFOFPNKCF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AJGFOFPNKCF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AJGFOFPNKCF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJGFOFPNKCF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
