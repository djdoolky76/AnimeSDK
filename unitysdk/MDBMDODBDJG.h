#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDBMDODBDJG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15649CB0)
#define MDBMDODBDJG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15649C20)
#define MDBMDODBDJG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1564A0B0)
#define MDBMDODBDJG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1564A050)
#define MDBMDODBDJG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15649DC0)
#define MDBMDODBDJG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15649E40)
#define MDBMDODBDJG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15649A50)
#define MDBMDODBDJG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1564A500)
#define MDBMDODBDJG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15649DB0)
#define MDBMDODBDJG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1564A660)
#define MDBMDODBDJG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1564A350)
#define MDBMDODBDJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1564A2C0)

inline static constexpr unsigned int MDBMDODBDJG_TypeDefinitionIndex = 45165;

class MDBMDODBDJG : public ::GBCCHDJADGP
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* DFJEDBPDFEE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBMDODBDJG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBMDODBDJG_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MDBMDODBDJG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBMDODBDJG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBMDODBDJG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MDBMDODBDJG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMDODBDJG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MDBMDODBDJG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MDBMDODBDJG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMDODBDJG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMDODBDJG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MDBMDODBDJG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MDBMDODBDJG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MDBMDODBDJG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBMDODBDJG_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MDBMDODBDJG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
