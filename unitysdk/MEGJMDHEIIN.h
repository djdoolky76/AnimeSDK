#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECBPKCGLNEK.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MEGJMDHEIIN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x159AAA70)
#define MEGJMDHEIIN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x159AAA20)
#define MEGJMDHEIIN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x159AB110)
#define MEGJMDHEIIN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x159AB0B0)
#define MEGJMDHEIIN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x159AAB80)
#define MEGJMDHEIIN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x159AAC00)
#define MEGJMDHEIIN_HEIADGOPPGE_OFFSET UNITYSDK_OFFSET(0x159AB6E0)
#define MEGJMDHEIIN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x159AB6F0)
#define MEGJMDHEIIN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x159AAB70)
#define MEGJMDHEIIN_MHIHHFCOCBC_OFFSET UNITYSDK_OFFSET(0x159AA8B0)
#define MEGJMDHEIIN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x159AB530)
#define MEGJMDHEIIN__CTOR_OFFSET UNITYSDK_OFFSET(0x159AB350)

inline static constexpr unsigned int MEGJMDHEIIN_TypeDefinitionIndex = 47016;

class MEGJMDHEIIN : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Boolean> CPLHACANHIO; // 0x30
	::System::Byte _padding0[0x18];
	::ECBPKCGLNEK IKBLMPJCHPG; // 0x50
	::ECBPKCGLNEK OMHHOBLMBDE; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGJMDHEIIN__CTOR_OFFSET))(this);
	}

	::System::Void MHIHHFCOCBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_MHIHHFCOCBC_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MEGJMDHEIIN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MEGJMDHEIIN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void HEIADGOPPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_HEIADGOPPGE_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MEGJMDHEIIN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MEGJMDHEIIN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MEGJMDHEIIN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
