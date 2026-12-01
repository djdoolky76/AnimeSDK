#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBCBAPBPPDK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBOKBPLAAMC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15C624B0)
#define HBOKBPLAAMC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15C62460)
#define HBOKBPLAAMC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15C62870)
#define HBOKBPLAAMC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15C62810)
#define HBOKBPLAAMC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15C625C0)
#define HBOKBPLAAMC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15C62640)
#define HBOKBPLAAMC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15C62C90)
#define HBOKBPLAAMC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15C625B0)
#define HBOKBPLAAMC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15C62AE0)
#define HBOKBPLAAMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15C62AD0)

inline static constexpr unsigned int HBOKBPLAAMC_TypeDefinitionIndex = 46363;

class HBOKBPLAAMC : public ::IBCBAPBPPDK
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OFCOEPDPBJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOKBPLAAMC__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IBCBAPBPPDK* DFKGBHLNJNB()
	{
		return ((::IBCBAPBPPDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HBOKBPLAAMC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HBOKBPLAAMC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HBOKBPLAAMC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HBOKBPLAAMC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBOKBPLAAMC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
