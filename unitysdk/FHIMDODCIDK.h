#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define FHIMDODCIDK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12D58FC0)
#define FHIMDODCIDK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12D58F30)
#define FHIMDODCIDK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12D596E0)
#define FHIMDODCIDK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12D59680)
#define FHIMDODCIDK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12D590D0)
#define FHIMDODCIDK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12D59150)
#define FHIMDODCIDK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12D58DE0)
#define FHIMDODCIDK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12D59BB0)
#define FHIMDODCIDK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12D590C0)
#define FHIMDODCIDK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x12D59D10)
#define FHIMDODCIDK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12D59A00)
#define FHIMDODCIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x12D59970)

inline static constexpr unsigned int FHIMDODCIDK_TypeDefinitionIndex = 71877;

class FHIMDODCIDK : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIMDODCIDK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIMDODCIDK_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FHIMDODCIDK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIMDODCIDK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIMDODCIDK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FHIMDODCIDK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FHIMDODCIDK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FHIMDODCIDK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FHIMDODCIDK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FHIMDODCIDK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FHIMDODCIDK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FHIMDODCIDK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FHIMDODCIDK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIMDODCIDK_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FHIMDODCIDK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FHIMDODCIDK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
