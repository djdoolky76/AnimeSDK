#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JOGCFFFPBLN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1792D490)
#define JOGCFFFPBLN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1792D3F0)
#define JOGCFFFPBLN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1792DD60)
#define JOGCFFFPBLN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1792DD00)
#define JOGCFFFPBLN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1792D5A0)
#define JOGCFFFPBLN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1792D620)
#define JOGCFFFPBLN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1792CE10)
#define JOGCFFFPBLN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1792E1C0)
#define JOGCFFFPBLN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1792D590)
#define JOGCFFFPBLN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1792E130)
#define JOGCFFFPBLN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1792E320)
#define JOGCFFFPBLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1792E0A0)

inline static constexpr unsigned int JOGCFFFPBLN_TypeDefinitionIndex = 93694;

class JOGCFFFPBLN : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x38
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x58
	::HJMKCJBNIKK_1<::System::String*> BJCABKGLNNP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGCFFFPBLN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_MGINDKKHBJL_OFFSET))(this);
	}

	static ::JOGCFFFPBLN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JOGCFFFPBLN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JOGCFFFPBLN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JOGCFFFPBLN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JOGCFFFPBLN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
