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

#define EAHGIMDPHHL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1965FEF0)
#define EAHGIMDPHHL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1965FE60)
#define EAHGIMDPHHL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19660610)
#define EAHGIMDPHHL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x196605B0)
#define EAHGIMDPHHL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19660000)
#define EAHGIMDPHHL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19660080)
#define EAHGIMDPHHL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1965FD10)
#define EAHGIMDPHHL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19660B70)
#define EAHGIMDPHHL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1965FFF0)
#define EAHGIMDPHHL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19660AE0)
#define EAHGIMDPHHL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19660930)
#define EAHGIMDPHHL__CTOR_OFFSET UNITYSDK_OFFSET(0x196608A0)

inline static constexpr unsigned int EAHGIMDPHHL_TypeDefinitionIndex = 96920;

class EAHGIMDPHHL : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> OBDDPDJMJNA; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Boolean> KBJNALOPPLK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHGIMDPHHL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EAHGIMDPHHL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EAHGIMDPHHL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EAHGIMDPHHL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EAHGIMDPHHL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EAHGIMDPHHL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
