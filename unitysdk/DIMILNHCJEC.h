#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DIMILNHCJEC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14307040)
#define DIMILNHCJEC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14306FA0)
#define DIMILNHCJEC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x143077E0)
#define DIMILNHCJEC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14307780)
#define DIMILNHCJEC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14307150)
#define DIMILNHCJEC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x143071D0)
#define DIMILNHCJEC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x143067E0)
#define DIMILNHCJEC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14307D10)
#define DIMILNHCJEC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14307140)
#define DIMILNHCJEC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14307E70)
#define DIMILNHCJEC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14307B60)
#define DIMILNHCJEC__CTOR_OFFSET UNITYSDK_OFFSET(0x14307AD0)

inline static constexpr unsigned int DIMILNHCJEC_TypeDefinitionIndex = 90512;

class DIMILNHCJEC : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* IKKCANAJKHH; // 0x30
	::HJMKCJBNIKK_1<::System::String*> BCLGHACKBHI; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> NGIGFJOJIIM; // 0x58
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMILNHCJEC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMILNHCJEC_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DIMILNHCJEC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMILNHCJEC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMILNHCJEC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIMILNHCJEC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIMILNHCJEC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DIMILNHCJEC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DIMILNHCJEC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIMILNHCJEC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIMILNHCJEC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DIMILNHCJEC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DIMILNHCJEC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIMILNHCJEC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMILNHCJEC_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DIMILNHCJEC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
