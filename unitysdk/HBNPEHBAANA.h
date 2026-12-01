#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HBNPEHBAANA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x178AA390)
#define HBNPEHBAANA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x178AA300)
#define HBNPEHBAANA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x178AA900)
#define HBNPEHBAANA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x178AA8A0)
#define HBNPEHBAANA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178AA4A0)
#define HBNPEHBAANA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x178AA520)
#define HBNPEHBAANA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x178AA0A0)
#define HBNPEHBAANA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x178AABF0)
#define HBNPEHBAANA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x178AA490)
#define HBNPEHBAANA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x178AAD50)
#define HBNPEHBAANA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x178AADE0)
#define HBNPEHBAANA__CTOR_OFFSET UNITYSDK_OFFSET(0x178AAB60)

inline static constexpr unsigned int HBNPEHBAANA_TypeDefinitionIndex = 76907;

class HBNPEHBAANA : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> KELCDBHEJEF; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNPEHBAANA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNPEHBAANA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HBNPEHBAANA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNPEHBAANA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNPEHBAANA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBNPEHBAANA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBNPEHBAANA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HBNPEHBAANA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HBNPEHBAANA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBNPEHBAANA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBNPEHBAANA_MGINDKKHBJL_OFFSET))(this);
	}

	static ::HBNPEHBAANA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HBNPEHBAANA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBNPEHBAANA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HBNPEHBAANA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBNPEHBAANA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
