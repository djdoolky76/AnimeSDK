#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define MBEBEHIIAEH_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1691B200)
#define MBEBEHIIAEH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1691B060)
#define MBEBEHIIAEH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1691B050)
#define MBEBEHIIAEH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1691B1F0)
#define MBEBEHIIAEH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1691B1E0)
#define MBEBEHIIAEH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1691B170)
#define MBEBEHIIAEH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1691B1D0)
#define MBEBEHIIAEH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1691B3B0)
#define MBEBEHIIAEH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1691B160)
#define MBEBEHIIAEH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1691B260)
#define MBEBEHIIAEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1691B250)

inline static constexpr unsigned int MBEBEHIIAEH_TypeDefinitionIndex = 50233;

class MBEBEHIIAEH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEBEHIIAEH__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MBEBEHIIAEH* DFKGBHLNJNB()
	{
		return ((::MBEBEHIIAEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void AOMOFJPKLFK(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_AOMOFJPKLFK_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MBEBEHIIAEH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MBEBEHIIAEH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MBEBEHIIAEH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MBEBEHIIAEH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MBEBEHIIAEH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
