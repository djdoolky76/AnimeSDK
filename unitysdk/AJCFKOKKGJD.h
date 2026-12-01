#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define AJCFKOKKGJD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13A8BA00)
#define AJCFKOKKGJD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13A8B970)
#define AJCFKOKKGJD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13A8BE50)
#define AJCFKOKKGJD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13A8BDF0)
#define AJCFKOKKGJD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13A8BB10)
#define AJCFKOKKGJD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13A8BB90)
#define AJCFKOKKGJD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13A8B7C0)
#define AJCFKOKKGJD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13A8C0F0)
#define AJCFKOKKGJD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13A8BB00)
#define AJCFKOKKGJD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13A8C250)
#define AJCFKOKKGJD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13A8C2E0)
#define AJCFKOKKGJD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A8C060)

inline static constexpr unsigned int AJCFKOKKGJD_TypeDefinitionIndex = 55159;

class AJCFKOKKGJD : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCFKOKKGJD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AJCFKOKKGJD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AJCFKOKKGJD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_MGINDKKHBJL_OFFSET))(this);
	}

	static ::AJCFKOKKGJD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AJCFKOKKGJD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJCFKOKKGJD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
