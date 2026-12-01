#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BGBGIOLBBFM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1845A140)
#define BGBGIOLBBFM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1845A130)
#define BGBGIOLBBFM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18459E70)
#define BGBGIOLBBFM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18459E10)
#define BGBGIOLBBFM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1845A250)
#define BGBGIOLBBFM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1845A2D0)
#define BGBGIOLBBFM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1845A8A0)
#define BGBGIOLBBFM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1845A240)
#define BGBGIOLBBFM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1845A6F0)
#define BGBGIOLBBFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1845A6E0)

inline static constexpr unsigned int BGBGIOLBBFM_TypeDefinitionIndex = 92703;

class BGBGIOLBBFM : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::AbilityTargetting NBDOCPFNFNM; // 0x50
	::System::Boolean FLCCIJHPDLC; // 0x54
	::System::Byte _padding0[0x3];
	::MoleMole::Config::AbilityTargetting CAFHMFHHHFB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBGIOLBBFM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BGBGIOLBBFM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BGBGIOLBBFM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BGBGIOLBBFM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BGBGIOLBBFM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGBGIOLBBFM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
