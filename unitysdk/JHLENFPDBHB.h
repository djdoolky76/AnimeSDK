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

#define JHLENFPDBHB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14875690)
#define JHLENFPDBHB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14875600)
#define JHLENFPDBHB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14875C70)
#define JHLENFPDBHB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14875C10)
#define JHLENFPDBHB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x148757A0)
#define JHLENFPDBHB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14875820)
#define JHLENFPDBHB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x148753F0)
#define JHLENFPDBHB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14876110)
#define JHLENFPDBHB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14875790)
#define JHLENFPDBHB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14876270)
#define JHLENFPDBHB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14875F60)
#define JHLENFPDBHB__CTOR_OFFSET UNITYSDK_OFFSET(0x14875ED0)

inline static constexpr unsigned int JHLENFPDBHB_TypeDefinitionIndex = 64024;

class JHLENFPDBHB : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLENFPDBHB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLENFPDBHB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JHLENFPDBHB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLENFPDBHB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLENFPDBHB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JHLENFPDBHB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JHLENFPDBHB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JHLENFPDBHB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JHLENFPDBHB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JHLENFPDBHB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JHLENFPDBHB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JHLENFPDBHB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JHLENFPDBHB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JHLENFPDBHB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JHLENFPDBHB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLENFPDBHB_MGINDKKHBJL_OFFSET))(this);
	}
};
