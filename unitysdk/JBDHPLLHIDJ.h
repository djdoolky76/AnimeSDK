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

#define JBDHPLLHIDJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A0795D0)
#define JBDHPLLHIDJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A079540)
#define JBDHPLLHIDJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A079CF0)
#define JBDHPLLHIDJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A079C90)
#define JBDHPLLHIDJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A0796E0)
#define JBDHPLLHIDJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A079760)
#define JBDHPLLHIDJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1A079370)
#define JBDHPLLHIDJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A07A010)
#define JBDHPLLHIDJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A0796D0)
#define JBDHPLLHIDJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1A07A320)
#define JBDHPLLHIDJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A07A170)
#define JBDHPLLHIDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A079F80)

inline static constexpr unsigned int JBDHPLLHIDJ_TypeDefinitionIndex = 79022;

class JBDHPLLHIDJ : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* FPOMKPGIJAM; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> LHOPCJGBEHO; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AENFOOLIGCC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JBDHPLLHIDJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JBDHPLLHIDJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::JBDHPLLHIDJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JBDHPLLHIDJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JBDHPLLHIDJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
