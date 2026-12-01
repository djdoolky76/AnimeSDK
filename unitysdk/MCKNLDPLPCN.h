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

#define MCKNLDPLPCN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x131E59A0)
#define MCKNLDPLPCN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x131E5900)
#define MCKNLDPLPCN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x131E5F30)
#define MCKNLDPLPCN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x131E5ED0)
#define MCKNLDPLPCN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x131E5AB0)
#define MCKNLDPLPCN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x131E5B30)
#define MCKNLDPLPCN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x131E5470)
#define MCKNLDPLPCN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x131E62B0)
#define MCKNLDPLPCN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x131E5AA0)
#define MCKNLDPLPCN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x131E6220)
#define MCKNLDPLPCN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x131E6410)
#define MCKNLDPLPCN__CTOR_OFFSET UNITYSDK_OFFSET(0x131E6190)

inline static constexpr unsigned int MCKNLDPLPCN_TypeDefinitionIndex = 87325;

class MCKNLDPLPCN : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x30
	::JNLJCNHHLDP* CPBKIPBIGAJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNLDPLPCN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MCKNLDPLPCN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MCKNLDPLPCN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::MCKNLDPLPCN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MCKNLDPLPCN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCKNLDPLPCN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
