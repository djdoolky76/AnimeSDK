#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/MoleMole/Config/ANIM_CTRLER_PARAMS_TYPE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GGIPPLIEGBH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x116FE7C0)
#define GGIPPLIEGBH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x116FE730)
#define GGIPPLIEGBH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x116FF320)
#define GGIPPLIEGBH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x116FF2C0)
#define GGIPPLIEGBH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x116FE8D0)
#define GGIPPLIEGBH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x116FE950)
#define GGIPPLIEGBH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x116FE340)
#define GGIPPLIEGBH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x116FFA60)
#define GGIPPLIEGBH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x116FE8C0)
#define GGIPPLIEGBH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x116FFBC0)
#define GGIPPLIEGBH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x116FF8B0)
#define GGIPPLIEGBH__CTOR_OFFSET UNITYSDK_OFFSET(0x116FF690)

inline static constexpr unsigned int GGIPPLIEGBH_TypeDefinitionIndex = 89986;

class GGIPPLIEGBH : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Single> PENPODICFDA; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Boolean> JNOOOGPEJNN; // 0x50
	::System::Byte _padding1[0x18];
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x70
	::HJMKCJBNIKK_1<::System::String*> OFGLFNDMMEG; // 0x78
	::System::Byte _padding2[0x18];
	::HJMKCJBNIKK_1<::System::Int32> OCPECCDOBJK; // 0x98
	::System::Byte _padding3[0x18];
	::MoleMole::Config::ANIM_CTRLER_PARAMS_TYPE DCMOICDBAAF; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIPPLIEGBH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GGIPPLIEGBH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GGIPPLIEGBH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GGIPPLIEGBH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GGIPPLIEGBH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GGIPPLIEGBH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
