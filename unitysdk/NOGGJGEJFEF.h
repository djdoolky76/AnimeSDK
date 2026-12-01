#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NOGGJGEJFEF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xE553CE0)
#define NOGGJGEJFEF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xE553C40)
#define NOGGJGEJFEF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xE554270)
#define NOGGJGEJFEF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xE554210)
#define NOGGJGEJFEF_FROMFLX_OFFSET UNITYSDK_OFFSET(0xE553DF0)
#define NOGGJGEJFEF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xE553E70)
#define NOGGJGEJFEF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xE553A30)
#define NOGGJGEJFEF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xE5545F0)
#define NOGGJGEJFEF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xE553DE0)
#define NOGGJGEJFEF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xE554560)
#define NOGGJGEJFEF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xE554750)
#define NOGGJGEJFEF__CTOR_OFFSET UNITYSDK_OFFSET(0xE5544D0)

inline static constexpr unsigned int NOGGJGEJFEF_TypeDefinitionIndex = 87032;

class NOGGJGEJFEF : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* BFPLJAPDJBI; // 0x30
	::JCPBPCODHDD* IKKCANAJKHH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGGJGEJFEF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NOGGJGEJFEF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NOGGJGEJFEF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NOGGJGEJFEF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NOGGJGEJFEF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOGGJGEJFEF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
