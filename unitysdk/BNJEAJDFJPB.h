#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define BNJEAJDFJPB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18354B60)
#define BNJEAJDFJPB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18354B50)
#define BNJEAJDFJPB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18354EF0)
#define BNJEAJDFJPB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18354E90)
#define BNJEAJDFJPB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18354C70)
#define BNJEAJDFJPB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18354CF0)
#define BNJEAJDFJPB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18355130)
#define BNJEAJDFJPB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18354C60)
#define BNJEAJDFJPB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18355200)
#define BNJEAJDFJPB__CTOR_OFFSET UNITYSDK_OFFSET(0x18355120)

inline static constexpr unsigned int BNJEAJDFJPB_TypeDefinitionIndex = 68944;

class BNJEAJDFJPB : public ::System::Object
{
public:
	::System::Int32 ONINNOFIKCE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJEAJDFJPB__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::BNJEAJDFJPB* DFKGBHLNJNB()
	{
		return ((::BNJEAJDFJPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BNJEAJDFJPB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BNJEAJDFJPB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BNJEAJDFJPB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BNJEAJDFJPB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNJEAJDFJPB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
