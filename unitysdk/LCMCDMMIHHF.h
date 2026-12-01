#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LCMCDMMIHHF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12E281F0)
#define LCMCDMMIHHF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12E28130)
#define LCMCDMMIHHF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12E28980)
#define LCMCDMMIHHF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12E28920)
#define LCMCDMMIHHF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12E28300)
#define LCMCDMMIHHF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12E28380)
#define LCMCDMMIHHF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12E27DF0)
#define LCMCDMMIHHF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12E28D30)
#define LCMCDMMIHHF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12E282F0)
#define LCMCDMMIHHF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x12E29040)
#define LCMCDMMIHHF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12E28E90)
#define LCMCDMMIHHF__CTOR_OFFSET UNITYSDK_OFFSET(0x12E28CA0)

inline static constexpr unsigned int LCMCDMMIHHF_TypeDefinitionIndex = 72850;

class LCMCDMMIHHF : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::System::String* IKJGAHAEIJL; // 0x38
	::JCPBPCODHDD* BPCPGKAEHNA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMCDMMIHHF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LCMCDMMIHHF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LCMCDMMIHHF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LCMCDMMIHHF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LCMCDMMIHHF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMCDMMIHHF_MGINDKKHBJL_OFFSET))(this);
	}
};
