#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DBPOFIPEMPL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x191EFD40)
#define DBPOFIPEMPL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x191EFCF0)
#define DBPOFIPEMPL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191F00E0)
#define DBPOFIPEMPL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191F0080)
#define DBPOFIPEMPL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191EFE50)
#define DBPOFIPEMPL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191EFED0)
#define DBPOFIPEMPL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x191EFCB0)
#define DBPOFIPEMPL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x191F0320)
#define DBPOFIPEMPL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x191EFE40)
#define DBPOFIPEMPL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x191F0630)
#define DBPOFIPEMPL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x191F0480)
#define DBPOFIPEMPL__CTOR_OFFSET UNITYSDK_OFFSET(0x191F0290)

inline static constexpr unsigned int DBPOFIPEMPL_TypeDefinitionIndex = 62975;

class DBPOFIPEMPL : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::String*> ENHAGBINNFN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOFIPEMPL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DBPOFIPEMPL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DBPOFIPEMPL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DBPOFIPEMPL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DBPOFIPEMPL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPOFIPEMPL_MGINDKKHBJL_OFFSET))(this);
	}
};
