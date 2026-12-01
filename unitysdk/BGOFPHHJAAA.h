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

#define BGOFPHHJAAA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x126A71A0)
#define BGOFPHHJAAA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x126A7110)
#define BGOFPHHJAAA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x126A7710)
#define BGOFPHHJAAA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x126A76B0)
#define BGOFPHHJAAA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x126A72B0)
#define BGOFPHHJAAA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x126A7330)
#define BGOFPHHJAAA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x126A6FD0)
#define BGOFPHHJAAA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x126A7C20)
#define BGOFPHHJAAA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x126A72A0)
#define BGOFPHHJAAA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x126A7B90)
#define BGOFPHHJAAA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x126A79E0)
#define BGOFPHHJAAA__CTOR_OFFSET UNITYSDK_OFFSET(0x126A7950)

inline static constexpr unsigned int BGOFPHHJAAA_TypeDefinitionIndex = 40414;

class BGOFPHHJAAA : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> ELGBPCMEINF; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFPHHJAAA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BGOFPHHJAAA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BGOFPHHJAAA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_MGINDKKHBJL_OFFSET))(this);
	}

	static ::BGOFPHHJAAA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BGOFPHHJAAA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGOFPHHJAAA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
