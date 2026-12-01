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

#define KCEJHIOOCFK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1793C6B0)
#define KCEJHIOOCFK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1793C620)
#define KCEJHIOOCFK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1793CDD0)
#define KCEJHIOOCFK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1793CD70)
#define KCEJHIOOCFK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1793C7C0)
#define KCEJHIOOCFK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1793C840)
#define KCEJHIOOCFK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1793C4A0)
#define KCEJHIOOCFK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1793D180)
#define KCEJHIOOCFK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1793C7B0)
#define KCEJHIOOCFK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1793D0F0)
#define KCEJHIOOCFK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1793D2E0)
#define KCEJHIOOCFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1793D060)

inline static constexpr unsigned int KCEJHIOOCFK_TypeDefinitionIndex = 51434;

class KCEJHIOOCFK : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEJHIOOCFK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_MGINDKKHBJL_OFFSET))(this);
	}

	static ::KCEJHIOOCFK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KCEJHIOOCFK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::KCEJHIOOCFK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KCEJHIOOCFK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCEJHIOOCFK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
