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

#define BLMLAMJEAFO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13793360)
#define BLMLAMJEAFO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x137932D0)
#define BLMLAMJEAFO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x137938D0)
#define BLMLAMJEAFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13793870)
#define BLMLAMJEAFO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13793470)
#define BLMLAMJEAFO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x137934F0)
#define BLMLAMJEAFO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x137931A0)
#define BLMLAMJEAFO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13793D50)
#define BLMLAMJEAFO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13793460)
#define BLMLAMJEAFO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13793EB0)
#define BLMLAMJEAFO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13793BA0)
#define BLMLAMJEAFO__CTOR_OFFSET UNITYSDK_OFFSET(0x13793B10)

inline static constexpr unsigned int BLMLAMJEAFO_TypeDefinitionIndex = 81834;

class BLMLAMJEAFO : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Single> ELGBPCMEINF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMLAMJEAFO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BLMLAMJEAFO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BLMLAMJEAFO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BLMLAMJEAFO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BLMLAMJEAFO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMLAMJEAFO_MGINDKKHBJL_OFFSET))(this);
	}
};
