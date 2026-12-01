#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DPNBJHDGOKI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1AC5FB40)
#define DPNBJHDGOKI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1AC5FAE0)
#define DPNBJHDGOKI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AC5F900)
#define DPNBJHDGOKI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AC5F8A0)
#define DPNBJHDGOKI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AC5FC50)
#define DPNBJHDGOKI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AC5FCD0)
#define DPNBJHDGOKI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1AC5FED0)
#define DPNBJHDGOKI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1AC5FC40)
#define DPNBJHDGOKI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1AC60030)
#define DPNBJHDGOKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC5FEC0)

inline static constexpr unsigned int DPNBJHDGOKI_TypeDefinitionIndex = 93023;

class DPNBJHDGOKI : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* PHJMDAFLPPL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNBJHDGOKI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DPNBJHDGOKI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DPNBJHDGOKI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DPNBJHDGOKI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DPNBJHDGOKI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DPNBJHDGOKI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
