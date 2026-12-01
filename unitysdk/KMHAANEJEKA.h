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

#define KMHAANEJEKA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17E88C30)
#define KMHAANEJEKA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17E88BA0)
#define KMHAANEJEKA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17E891A0)
#define KMHAANEJEKA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17E89140)
#define KMHAANEJEKA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17E88D40)
#define KMHAANEJEKA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17E88DC0)
#define KMHAANEJEKA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17E88780)
#define KMHAANEJEKA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17E89490)
#define KMHAANEJEKA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17E88D30)
#define KMHAANEJEKA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17E895F0)
#define KMHAANEJEKA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17E89680)
#define KMHAANEJEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E89400)

inline static constexpr unsigned int KMHAANEJEKA_TypeDefinitionIndex = 45532;

class KMHAANEJEKA : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHAANEJEKA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHAANEJEKA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KMHAANEJEKA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHAANEJEKA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHAANEJEKA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMHAANEJEKA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMHAANEJEKA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KMHAANEJEKA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KMHAANEJEKA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KMHAANEJEKA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMHAANEJEKA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMHAANEJEKA_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMHAANEJEKA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KMHAANEJEKA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KMHAANEJEKA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMHAANEJEKA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
