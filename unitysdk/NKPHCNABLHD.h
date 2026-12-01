#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NKPHCNABLHD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12081FE0)
#define NKPHCNABLHD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12081F50)
#define NKPHCNABLHD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12082720)
#define NKPHCNABLHD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x120826C0)
#define NKPHCNABLHD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x120820F0)
#define NKPHCNABLHD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12082170)
#define NKPHCNABLHD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12081B00)
#define NKPHCNABLHD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12082D90)
#define NKPHCNABLHD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x120820E0)
#define NKPHCNABLHD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x12082D00)
#define NKPHCNABLHD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12082B50)
#define NKPHCNABLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x12082970)

inline static constexpr unsigned int NKPHCNABLHD_TypeDefinitionIndex = 53292;

class NKPHCNABLHD : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CGGKAHEHMOK; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> PAHMMOMNIFE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPHCNABLHD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPHCNABLHD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NKPHCNABLHD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPHCNABLHD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPHCNABLHD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NKPHCNABLHD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKPHCNABLHD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NKPHCNABLHD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NKPHCNABLHD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKPHCNABLHD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPHCNABLHD_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NKPHCNABLHD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NKPHCNABLHD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NKPHCNABLHD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NKPHCNABLHD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKPHCNABLHD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
