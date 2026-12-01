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

#define CABICDCONDF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17487DB0)
#define CABICDCONDF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17487D20)
#define CABICDCONDF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17488670)
#define CABICDCONDF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17488610)
#define CABICDCONDF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17487EC0)
#define CABICDCONDF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17487F40)
#define CABICDCONDF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17487B70)
#define CABICDCONDF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x174889D0)
#define CABICDCONDF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17487EB0)
#define CABICDCONDF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17488CE0)
#define CABICDCONDF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17488B30)
#define CABICDCONDF__CTOR_OFFSET UNITYSDK_OFFSET(0x17488940)

inline static constexpr unsigned int CABICDCONDF_TypeDefinitionIndex = 70661;

class CABICDCONDF : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> OIGEMGHPKAI; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> JFNJFFHKKJJ; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* MALMNGABOEK; // 0x70
	::HJMKCJBNIKK_1<::System::Single> EPCFELLGCBO; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABICDCONDF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABICDCONDF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CABICDCONDF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABICDCONDF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CABICDCONDF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CABICDCONDF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CABICDCONDF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CABICDCONDF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CABICDCONDF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CABICDCONDF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CABICDCONDF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CABICDCONDF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CABICDCONDF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CABICDCONDF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABICDCONDF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CABICDCONDF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
