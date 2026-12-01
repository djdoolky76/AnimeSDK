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

#define DCHBNOOFBKK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19631AF0)
#define DCHBNOOFBKK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19631A60)
#define DCHBNOOFBKK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19632260)
#define DCHBNOOFBKK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19632200)
#define DCHBNOOFBKK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19631C00)
#define DCHBNOOFBKK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19631C80)
#define DCHBNOOFBKK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19631630)
#define DCHBNOOFBKK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19632590)
#define DCHBNOOFBKK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19631BF0)
#define DCHBNOOFBKK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x196326F0)
#define DCHBNOOFBKK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19632780)
#define DCHBNOOFBKK__CTOR_OFFSET UNITYSDK_OFFSET(0x19632500)

inline static constexpr unsigned int DCHBNOOFBKK_TypeDefinitionIndex = 52353;

class DCHBNOOFBKK : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x30
	::HJMKCJBNIKK_1<::System::Single> MCBFEEEJILD; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> GGHMDFDFIFA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBNOOFBKK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DCHBNOOFBKK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DCHBNOOFBKK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DCHBNOOFBKK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DCHBNOOFBKK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DCHBNOOFBKK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
