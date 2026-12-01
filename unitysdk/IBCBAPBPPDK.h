#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define IBCBAPBPPDK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16581680)
#define IBCBAPBPPDK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16581670)
#define IBCBAPBPPDK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16581810)
#define IBCBAPBPPDK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16581800)
#define IBCBAPBPPDK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16581790)
#define IBCBAPBPPDK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165817F0)
#define IBCBAPBPPDK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16581980)
#define IBCBAPBPPDK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16581780)
#define IBCBAPBPPDK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16581830)
#define IBCBAPBPPDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16581820)

inline static constexpr unsigned int IBCBAPBPPDK_TypeDefinitionIndex = 94349;

class IBCBAPBPPDK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCBAPBPPDK__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IBCBAPBPPDK* DFKGBHLNJNB()
	{
		return ((::IBCBAPBPPDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IBCBAPBPPDK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IBCBAPBPPDK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IBCBAPBPPDK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IBCBAPBPPDK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IBCBAPBPPDK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
