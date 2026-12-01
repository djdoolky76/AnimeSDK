#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNEADHFFCAN.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IFIECDNEOLN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11BAF480)
#define IFIECDNEOLN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11BAF3E0)
#define IFIECDNEOLN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11BAFAF0)
#define IFIECDNEOLN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11BAFA90)
#define IFIECDNEOLN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11BAF590)
#define IFIECDNEOLN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11BAF610)
#define IFIECDNEOLN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x11BAEE50)
#define IFIECDNEOLN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11BAFE20)
#define IFIECDNEOLN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11BAF580)
#define IFIECDNEOLN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x11BB0130)
#define IFIECDNEOLN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x11BAFF80)
#define IFIECDNEOLN__CTOR_OFFSET UNITYSDK_OFFSET(0x11BAFD90)

inline static constexpr unsigned int IFIECDNEOLN_TypeDefinitionIndex = 93176;

class IFIECDNEOLN : public ::NLCAMJIBDJG
{
public:
	::System::String* EIJPGDDFBEA; // 0x30
	::JNLJCNHHLDP* MALMNGABOEK; // 0x38
	::HNEADHFFCAN DDBHAAGCLNG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIECDNEOLN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIECDNEOLN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IFIECDNEOLN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIECDNEOLN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIECDNEOLN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IFIECDNEOLN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIECDNEOLN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IFIECDNEOLN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIECDNEOLN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IFIECDNEOLN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IFIECDNEOLN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IFIECDNEOLN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IFIECDNEOLN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IFIECDNEOLN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIECDNEOLN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIECDNEOLN_MGINDKKHBJL_OFFSET))(this);
	}
};
