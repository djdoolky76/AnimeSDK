#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }

#define HBLMKFEBGKD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x188A5510)
#define HBLMKFEBGKD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x188A5500)
#define HBLMKFEBGKD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x188A58A0)
#define HBLMKFEBGKD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x188A5840)
#define HBLMKFEBGKD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x188A5620)
#define HBLMKFEBGKD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x188A56A0)
#define HBLMKFEBGKD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x188A5C30)
#define HBLMKFEBGKD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x188A5610)
#define HBLMKFEBGKD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x188A5AE0)
#define HBLMKFEBGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x188A5AD0)

inline static constexpr unsigned int HBLMKFEBGKD_TypeDefinitionIndex = 50770;

class HBLMKFEBGKD : public ::System::Object
{
public:
	::System::Int32 JNLKHNMEPEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLMKFEBGKD__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HBLMKFEBGKD* DFKGBHLNJNB()
	{
		return ((::HBLMKFEBGKD*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HBLMKFEBGKD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HBLMKFEBGKD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HBLMKFEBGKD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HBLMKFEBGKD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HBLMKFEBGKD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
