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

#define LIBMMJDFKNF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16819450)
#define LIBMMJDFKNF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x168193C0)
#define LIBMMJDFKNF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16819D10)
#define LIBMMJDFKNF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16819CB0)
#define LIBMMJDFKNF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16819560)
#define LIBMMJDFKNF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x168195E0)
#define LIBMMJDFKNF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x168191F0)
#define LIBMMJDFKNF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1681A2B0)
#define LIBMMJDFKNF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16819550)
#define LIBMMJDFKNF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1681A070)
#define LIBMMJDFKNF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1681A100)
#define LIBMMJDFKNF__CTOR_OFFSET UNITYSDK_OFFSET(0x16819FE0)

inline static constexpr unsigned int LIBMMJDFKNF_TypeDefinitionIndex = 49426;

class LIBMMJDFKNF : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> MKCIMILHPFA; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x70
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBMMJDFKNF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_MGINDKKHBJL_OFFSET))(this);
	}

	static ::LIBMMJDFKNF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LIBMMJDFKNF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LIBMMJDFKNF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LIBMMJDFKNF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIBMMJDFKNF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
