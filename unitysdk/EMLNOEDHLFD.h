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

#define EMLNOEDHLFD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19A49460)
#define EMLNOEDHLFD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19A493D0)
#define EMLNOEDHLFD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19A49B80)
#define EMLNOEDHLFD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19A49B20)
#define EMLNOEDHLFD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19A49570)
#define EMLNOEDHLFD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19A495F0)
#define EMLNOEDHLFD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19A49250)
#define EMLNOEDHLFD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19A49EA0)
#define EMLNOEDHLFD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19A49560)
#define EMLNOEDHLFD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19A4A000)
#define EMLNOEDHLFD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19A4A090)
#define EMLNOEDHLFD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A49E10)

inline static constexpr unsigned int EMLNOEDHLFD_TypeDefinitionIndex = 93209;

class EMLNOEDHLFD : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLNOEDHLFD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EMLNOEDHLFD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EMLNOEDHLFD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_MGINDKKHBJL_OFFSET))(this);
	}

	static ::EMLNOEDHLFD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EMLNOEDHLFD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMLNOEDHLFD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
