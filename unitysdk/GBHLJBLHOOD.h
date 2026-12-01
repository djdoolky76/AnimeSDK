#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define GBHLJBLHOOD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13BF0860)
#define GBHLJBLHOOD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13BF0850)
#define GBHLJBLHOOD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13BF0840)
#define GBHLJBLHOOD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13BF0830)
#define GBHLJBLHOOD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13BF0970)
#define GBHLJBLHOOD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13BF09D0)
#define GBHLJBLHOOD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13BF09F0)
#define GBHLJBLHOOD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13BF0960)
#define GBHLJBLHOOD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13BF0AC0)
#define GBHLJBLHOOD__CTOR_OFFSET UNITYSDK_OFFSET(0x13BF09E0)

inline static constexpr unsigned int GBHLJBLHOOD_TypeDefinitionIndex = 96179;

class GBHLJBLHOOD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHLJBLHOOD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBHLJBLHOOD* DFKGBHLNJNB()
	{
		return ((::GBHLJBLHOOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GBHLJBLHOOD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GBHLJBLHOOD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::GBHLJBLHOOD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GBHLJBLHOOD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GBHLJBLHOOD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
