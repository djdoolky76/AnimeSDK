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

#define NPPBAMMOOKP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12915670)
#define NPPBAMMOOKP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x129155E0)
#define NPPBAMMOOKP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12915F30)
#define NPPBAMMOOKP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12915ED0)
#define NPPBAMMOOKP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12915780)
#define NPPBAMMOOKP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12915800)
#define NPPBAMMOOKP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12915450)
#define NPPBAMMOOKP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12916440)
#define NPPBAMMOOKP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12915770)
#define NPPBAMMOOKP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x129165A0)
#define NPPBAMMOOKP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12916290)
#define NPPBAMMOOKP__CTOR_OFFSET UNITYSDK_OFFSET(0x12916200)

inline static constexpr unsigned int NPPBAMMOOKP_TypeDefinitionIndex = 90711;

class NPPBAMMOOKP : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Int32> OIGEMGHPKAI; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> JFNJFFHKKJJ; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* MALMNGABOEK; // 0x70
	::HJMKCJBNIKK_1<::System::Int32> EPCFELLGCBO; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPBAMMOOKP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NPPBAMMOOKP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NPPBAMMOOKP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NPPBAMMOOKP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NPPBAMMOOKP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPBAMMOOKP_MGINDKKHBJL_OFFSET))(this);
	}
};
