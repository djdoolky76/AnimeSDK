#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EMCPNOPCCFP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17CFAB10)
#define EMCPNOPCCFP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17CFAAC0)
#define EMCPNOPCCFP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17CFAD60)
#define EMCPNOPCCFP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17CFACD0)
#define EMCPNOPCCFP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17CFAC20)
#define EMCPNOPCCFP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17CFACA0)
#define EMCPNOPCCFP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17CFAE50)
#define EMCPNOPCCFP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17CFAC10)
#define EMCPNOPCCFP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17CFAF40)
#define EMCPNOPCCFP__CTOR_OFFSET UNITYSDK_OFFSET(0x17CFADC0)

inline static constexpr unsigned int EMCPNOPCCFP_TypeDefinitionIndex = 95583;

class EMCPNOPCCFP : public ::GBCCHDJADGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCPNOPCCFP__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EMCPNOPCCFP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EMCPNOPCCFP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::EMCPNOPCCFP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EMCPNOPCCFP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EMCPNOPCCFP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
