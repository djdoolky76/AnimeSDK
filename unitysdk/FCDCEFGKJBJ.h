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

#define FCDCEFGKJBJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1571B5B0)
#define FCDCEFGKJBJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1571B520)
#define FCDCEFGKJBJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1571BB20)
#define FCDCEFGKJBJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1571BAC0)
#define FCDCEFGKJBJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1571B6C0)
#define FCDCEFGKJBJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1571B740)
#define FCDCEFGKJBJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1571B3C0)
#define FCDCEFGKJBJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1571BDF0)
#define FCDCEFGKJBJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1571B6B0)
#define FCDCEFGKJBJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1571BF50)
#define FCDCEFGKJBJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1571BFE0)
#define FCDCEFGKJBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1571BD60)

inline static constexpr unsigned int FCDCEFGKJBJ_TypeDefinitionIndex = 72310;

class FCDCEFGKJBJ : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> EEHBAMGOPMB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FCDCEFGKJBJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FCDCEFGKJBJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FCDCEFGKJBJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FCDCEFGKJBJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCDCEFGKJBJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
