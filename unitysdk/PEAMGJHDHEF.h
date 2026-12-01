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

#define PEAMGJHDHEF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x116E7830)
#define PEAMGJHDHEF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x116E77A0)
#define PEAMGJHDHEF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x116E7F50)
#define PEAMGJHDHEF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x116E7EF0)
#define PEAMGJHDHEF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x116E7940)
#define PEAMGJHDHEF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x116E79C0)
#define PEAMGJHDHEF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x116E75D0)
#define PEAMGJHDHEF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x116E84B0)
#define PEAMGJHDHEF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x116E7930)
#define PEAMGJHDHEF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x116E8420)
#define PEAMGJHDHEF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x116E8270)
#define PEAMGJHDHEF__CTOR_OFFSET UNITYSDK_OFFSET(0x116E81E0)

inline static constexpr unsigned int PEAMGJHDHEF_TypeDefinitionIndex = 61656;

class PEAMGJHDHEF : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AENFOOLIGCC; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* FPOMKPGIJAM; // 0x50
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> LHOPCJGBEHO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAMGJHDHEF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PEAMGJHDHEF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PEAMGJHDHEF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PEAMGJHDHEF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PEAMGJHDHEF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PEAMGJHDHEF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
