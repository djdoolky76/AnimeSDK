#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BMKCEEMOJCE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14220D50)
#define BMKCEEMOJCE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14220CC0)
#define BMKCEEMOJCE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x142211A0)
#define BMKCEEMOJCE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14221140)
#define BMKCEEMOJCE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14220E60)
#define BMKCEEMOJCE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14220EE0)
#define BMKCEEMOJCE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14220AA0)
#define BMKCEEMOJCE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14221680)
#define BMKCEEMOJCE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14220E50)
#define BMKCEEMOJCE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14221440)
#define BMKCEEMOJCE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x142214D0)
#define BMKCEEMOJCE__CTOR_OFFSET UNITYSDK_OFFSET(0x142213B0)

inline static constexpr unsigned int BMKCEEMOJCE_TypeDefinitionIndex = 50495;

class BMKCEEMOJCE : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCEEMOJCE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BMKCEEMOJCE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BMKCEEMOJCE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BMKCEEMOJCE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BMKCEEMOJCE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BMKCEEMOJCE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
