#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EFJIANGOPEF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x144598A0)
#define EFJIANGOPEF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14459810)
#define EFJIANGOPEF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14459FC0)
#define EFJIANGOPEF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14459F60)
#define EFJIANGOPEF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x144599B0)
#define EFJIANGOPEF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14459A30)
#define EFJIANGOPEF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x144595F0)
#define EFJIANGOPEF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1445A370)
#define EFJIANGOPEF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x144599A0)
#define EFJIANGOPEF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1445A2E0)
#define EFJIANGOPEF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1445A4D0)
#define EFJIANGOPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1445A250)

inline static constexpr unsigned int EFJIANGOPEF_TypeDefinitionIndex = 53352;

class EFJIANGOPEF : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* FPOMKPGIJAM; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> LHOPCJGBEHO; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AENFOOLIGCC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJIANGOPEF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJIANGOPEF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EFJIANGOPEF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJIANGOPEF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJIANGOPEF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EFJIANGOPEF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFJIANGOPEF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJIANGOPEF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EFJIANGOPEF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EFJIANGOPEF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EFJIANGOPEF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EFJIANGOPEF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::EFJIANGOPEF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EFJIANGOPEF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFJIANGOPEF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFJIANGOPEF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
