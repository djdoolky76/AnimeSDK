#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OKPDLFDEPKG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15E0F740)
#define OKPDLFDEPKG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15E0F730)
#define OKPDLFDEPKG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15E0F6D0)
#define OKPDLFDEPKG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15E0F640)
#define OKPDLFDEPKG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15E0F850)
#define OKPDLFDEPKG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15E0F8D0)
#define OKPDLFDEPKG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15E0F910)
#define OKPDLFDEPKG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15E0F840)
#define OKPDLFDEPKG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15E0FA70)
#define OKPDLFDEPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0F900)

inline static constexpr unsigned int OKPDLFDEPKG_TypeDefinitionIndex = 65306;

class OKPDLFDEPKG : public ::MCMCOLAGFFI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPDLFDEPKG__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OKPDLFDEPKG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OKPDLFDEPKG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::OKPDLFDEPKG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OKPDLFDEPKG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKPDLFDEPKG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
