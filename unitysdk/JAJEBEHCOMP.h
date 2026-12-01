#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBGFJNJPIM.h"
#include "unitysdk/OFFBGNKNMLL.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class NAKPCBPEFHN;
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JAJEBEHCOMP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x163A5560)
#define JAJEBEHCOMP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x163A5510)
#define JAJEBEHCOMP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x163A5D30)
#define JAJEBEHCOMP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x163A5CD0)
#define JAJEBEHCOMP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x163A5670)
#define JAJEBEHCOMP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163A56F0)
#define JAJEBEHCOMP_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x163A5480)
#define JAJEBEHCOMP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x163A62C0)
#define JAJEBEHCOMP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x163A5660)
#define JAJEBEHCOMP_MDNCEODGCFE_OFFSET UNITYSDK_OFFSET(0x163A6080)
#define JAJEBEHCOMP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x163A6110)
#define JAJEBEHCOMP__CTOR_OFFSET UNITYSDK_OFFSET(0x163A6070)

inline static constexpr unsigned int JAJEBEHCOMP_TypeDefinitionIndex = 39878;

class JAJEBEHCOMP : public ::OFFBGNKNMLL
{
public:
	::MoleMole::Config::ConfigPosRot* ICDFOIKALKO; // 0x20
	::System::Single OIKKHJGGKAJ; // 0x28
	::BPBGFJNJPIM BBPEOFOIDLB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJEBEHCOMP__CTOR_OFFSET))(this);
	}

	::NAKPCBPEFHN* HAICBGJDCMB()
	{
		return ((::NAKPCBPEFHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_HAICBGJDCMB_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::OFFBGNKNMLL* DFKGBHLNJNB()
	{
		return ((::OFFBGNKNMLL*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::NAKPCBPEFHN* MDNCEODGCFE()
	{
		return ((::NAKPCBPEFHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_MDNCEODGCFE_OFFSET))(this);
	}

	static ::JAJEBEHCOMP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JAJEBEHCOMP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JAJEBEHCOMP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JAJEBEHCOMP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JAJEBEHCOMP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
