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
namespace System { template <typename T> class Action_1; }

#define LMNFFPKKOJL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x131CD050)
#define LMNFFPKKOJL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x131CCFC0)
#define LMNFFPKKOJL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x131CD630)
#define LMNFFPKKOJL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x131CD5D0)
#define LMNFFPKKOJL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x131CD160)
#define LMNFFPKKOJL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x131CD1E0)
#define LMNFFPKKOJL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x131CCD90)
#define LMNFFPKKOJL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x131CD920)
#define LMNFFPKKOJL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x131CD150)
#define LMNFFPKKOJL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x131CDC30)
#define LMNFFPKKOJL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x131CDA80)
#define LMNFFPKKOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x131CD890)

inline static constexpr unsigned int LMNFFPKKOJL_TypeDefinitionIndex = 81545;

class LMNFFPKKOJL : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNFFPKKOJL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LMNFFPKKOJL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LMNFFPKKOJL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LMNFFPKKOJL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LMNFFPKKOJL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNFFPKKOJL_MGINDKKHBJL_OFFSET))(this);
	}
};
