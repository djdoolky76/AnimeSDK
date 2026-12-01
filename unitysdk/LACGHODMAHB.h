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

#define LACGHODMAHB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10BD0850)
#define LACGHODMAHB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10BD07C0)
#define LACGHODMAHB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10BD0F70)
#define LACGHODMAHB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x10BD0F10)
#define LACGHODMAHB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10BD0960)
#define LACGHODMAHB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10BD09E0)
#define LACGHODMAHB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x10BD0590)
#define LACGHODMAHB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x10BD1440)
#define LACGHODMAHB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x10BD0950)
#define LACGHODMAHB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x10BD15A0)
#define LACGHODMAHB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10BD1290)
#define LACGHODMAHB__CTOR_OFFSET UNITYSDK_OFFSET(0x10BD1200)

inline static constexpr unsigned int LACGHODMAHB_TypeDefinitionIndex = 85680;

class LACGHODMAHB : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> PMGIEEMJHIM; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> EEHBAMGOPMB; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGHODMAHB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGHODMAHB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LACGHODMAHB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGHODMAHB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGHODMAHB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LACGHODMAHB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LACGHODMAHB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LACGHODMAHB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LACGHODMAHB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LACGHODMAHB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LACGHODMAHB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LACGHODMAHB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LACGHODMAHB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LACGHODMAHB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LACGHODMAHB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGHODMAHB_MGINDKKHBJL_OFFSET))(this);
	}
};
