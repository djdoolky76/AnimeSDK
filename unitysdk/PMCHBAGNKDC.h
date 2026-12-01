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

#define PMCHBAGNKDC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D0D13A0)
#define PMCHBAGNKDC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D0D1310)
#define PMCHBAGNKDC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D0D1AC0)
#define PMCHBAGNKDC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D0D1A60)
#define PMCHBAGNKDC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D0D14B0)
#define PMCHBAGNKDC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D0D1530)
#define PMCHBAGNKDC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1D0D1070)
#define PMCHBAGNKDC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D0D1DE0)
#define PMCHBAGNKDC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D0D14A0)
#define PMCHBAGNKDC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1D0D1F40)
#define PMCHBAGNKDC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D0D1FD0)
#define PMCHBAGNKDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0D1D50)

inline static constexpr unsigned int PMCHBAGNKDC_TypeDefinitionIndex = 80626;

class PMCHBAGNKDC : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> LHOPCJGBEHO; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* NDENNIHIHLB; // 0x50
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AENFOOLIGCC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCHBAGNKDC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PMCHBAGNKDC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PMCHBAGNKDC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_MGINDKKHBJL_OFFSET))(this);
	}

	static ::PMCHBAGNKDC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PMCHBAGNKDC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PMCHBAGNKDC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
