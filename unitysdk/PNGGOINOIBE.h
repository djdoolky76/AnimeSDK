#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define PNGGOINOIBE_ANHMGKBLPNM_OFFSET UNITYSDK_OFFSET(0x1F95E510)
#define PNGGOINOIBE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1F95E5C0)
#define PNGGOINOIBE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1F95E5B0)
#define PNGGOINOIBE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1F95E5A0)
#define PNGGOINOIBE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F95E590)
#define PNGGOINOIBE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1F95E6D0)
#define PNGGOINOIBE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1F95E730)
#define PNGGOINOIBE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1F95E750)
#define PNGGOINOIBE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1F95E6C0)
#define PNGGOINOIBE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1F95E820)
#define PNGGOINOIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95E740)

inline static constexpr unsigned int PNGGOINOIBE_TypeDefinitionIndex = 56825;

class PNGGOINOIBE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGGOINOIBE__CTOR_OFFSET))(this);
	}

	::System::Single ANHMGKBLPNM(::System::Single BBDMNCGNJMI, ::System::Single NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PNGGOINOIBE_ANHMGKBLPNM_OFFSET))(this, BBDMNCGNJMI, NBEGCDAHBFN, JIFKLPMPILA);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGGOINOIBE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PNGGOINOIBE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PNGGOINOIBE* DFKGBHLNJNB()
	{
		return ((::PNGGOINOIBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGGOINOIBE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGGOINOIBE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNGGOINOIBE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PNGGOINOIBE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PNGGOINOIBE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PNGGOINOIBE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PNGGOINOIBE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGGOINOIBE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PNGGOINOIBE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PNGGOINOIBE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PNGGOINOIBE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
