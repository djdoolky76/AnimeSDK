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

#define DGFKGDHJKOD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x104370E0)
#define DGFKGDHJKOD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10437050)
#define DGFKGDHJKOD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10437650)
#define DGFKGDHJKOD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x104375F0)
#define DGFKGDHJKOD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x104371F0)
#define DGFKGDHJKOD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10437270)
#define DGFKGDHJKOD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x10436F20)
#define DGFKGDHJKOD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x10437AD0)
#define DGFKGDHJKOD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x104371E0)
#define DGFKGDHJKOD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x10437C30)
#define DGFKGDHJKOD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10437920)
#define DGFKGDHJKOD__CTOR_OFFSET UNITYSDK_OFFSET(0x10437890)

inline static constexpr unsigned int DGFKGDHJKOD_TypeDefinitionIndex = 86088;

class DGFKGDHJKOD : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> ELGBPCMEINF; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFKGDHJKOD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DGFKGDHJKOD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DGFKGDHJKOD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DGFKGDHJKOD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DGFKGDHJKOD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFKGDHJKOD_MGINDKKHBJL_OFFSET))(this);
	}
};
