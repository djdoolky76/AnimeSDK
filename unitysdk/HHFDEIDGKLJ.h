#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HHFDEIDGKLJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C70AB60)
#define HHFDEIDGKLJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C70AAF0)
#define HHFDEIDGKLJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C70A8A0)
#define HHFDEIDGKLJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C70A840)
#define HHFDEIDGKLJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C70AC70)
#define HHFDEIDGKLJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C70ACF0)
#define HHFDEIDGKLJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C70B230)
#define HHFDEIDGKLJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C70AC60)
#define HHFDEIDGKLJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C70B080)
#define HHFDEIDGKLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70B070)

inline static constexpr unsigned int HHFDEIDGKLJ_TypeDefinitionIndex = 75879;

class HHFDEIDGKLJ : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* OAGEBKFGOPI; // 0x20
	::MoleMole::Config::DynamicFloat* PIIIGFLJOPE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HHFDEIDGKLJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HHFDEIDGKLJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HHFDEIDGKLJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HHFDEIDGKLJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HHFDEIDGKLJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
