#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { template <typename T> class Action_1; }

#define NPOFKIPGFFP_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1205AB50)
#define NPOFKIPGFFP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1205A9A0)
#define NPOFKIPGFFP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1205A990)
#define NPOFKIPGFFP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1205AB40)
#define NPOFKIPGFFP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1205AB30)
#define NPOFKIPGFFP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1205AAC0)
#define NPOFKIPGFFP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1205AB20)
#define NPOFKIPGFFP_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x1205AAB0)
#define NPOFKIPGFFP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1205AD00)
#define NPOFKIPGFFP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1205AAA0)
#define NPOFKIPGFFP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1205ABB0)
#define NPOFKIPGFFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1205ABA0)

inline static constexpr unsigned int NPOFKIPGFFP_TypeDefinitionIndex = 66155;

class NPOFKIPGFFP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOFKIPGFFP__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::NPOFKIPGFFP* DFKGBHLNJNB()
	{
		return ((::NPOFKIPGFFP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void CLGJDFILACJ(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_CLGJDFILACJ_OFFSET))(this, GKLLGGAELNG);
	}

	static ::NPOFKIPGFFP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NPOFKIPGFFP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NPOFKIPGFFP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NPOFKIPGFFP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPOFKIPGFFP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
