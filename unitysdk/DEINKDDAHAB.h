#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DEINKDDAHAB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10431FF0)
#define DEINKDDAHAB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x10431FA0)
#define DEINKDDAHAB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10432240)
#define DEINKDDAHAB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x104321B0)
#define DEINKDDAHAB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10432100)
#define DEINKDDAHAB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10432180)
#define DEINKDDAHAB_HEIADGOPPGE_OFFSET UNITYSDK_OFFSET(0x10432330)
#define DEINKDDAHAB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x10431F40)
#define DEINKDDAHAB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x104323D0)
#define DEINKDDAHAB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x104320F0)
#define DEINKDDAHAB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x10432340)
#define DEINKDDAHAB_MHIHHFCOCBC_OFFSET UNITYSDK_OFFSET(0x10431F00)
#define DEINKDDAHAB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x10432530)
#define DEINKDDAHAB__CTOR_OFFSET UNITYSDK_OFFSET(0x104322A0)

inline static constexpr unsigned int DEINKDDAHAB_TypeDefinitionIndex = 49659;

class DEINKDDAHAB : public ::GBCCHDJADGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINKDDAHAB__CTOR_OFFSET))(this);
	}

	::System::Void MHIHHFCOCBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINKDDAHAB_MHIHHFCOCBC_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINKDDAHAB_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DEINKDDAHAB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINKDDAHAB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINKDDAHAB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DEINKDDAHAB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEINKDDAHAB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DEINKDDAHAB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void HEIADGOPPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINKDDAHAB_HEIADGOPPGE_OFFSET))(this);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEINKDDAHAB_MGINDKKHBJL_OFFSET))(this);
	}

	static ::DEINKDDAHAB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DEINKDDAHAB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DEINKDDAHAB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::DEINKDDAHAB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DEINKDDAHAB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEINKDDAHAB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEINKDDAHAB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
