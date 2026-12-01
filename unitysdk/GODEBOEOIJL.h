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

#define GODEBOEOIJL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1889ABA0)
#define GODEBOEOIJL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1889AB10)
#define GODEBOEOIJL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1889B2C0)
#define GODEBOEOIJL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1889B260)
#define GODEBOEOIJL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1889ACB0)
#define GODEBOEOIJL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1889AD30)
#define GODEBOEOIJL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1889A900)
#define GODEBOEOIJL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1889B820)
#define GODEBOEOIJL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1889ACA0)
#define GODEBOEOIJL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1889B5E0)
#define GODEBOEOIJL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1889B670)
#define GODEBOEOIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1889B550)

inline static constexpr unsigned int GODEBOEOIJL_TypeDefinitionIndex = 78579;

class GODEBOEOIJL : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> EEHBAMGOPMB; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> PMGIEEMJHIM; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODEBOEOIJL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODEBOEOIJL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GODEBOEOIJL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GODEBOEOIJL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GODEBOEOIJL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GODEBOEOIJL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GODEBOEOIJL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODEBOEOIJL_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GODEBOEOIJL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GODEBOEOIJL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GODEBOEOIJL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GODEBOEOIJL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GODEBOEOIJL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GODEBOEOIJL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GODEBOEOIJL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GODEBOEOIJL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
