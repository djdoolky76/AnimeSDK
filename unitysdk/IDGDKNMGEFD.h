#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNJHFJHOON.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IDGDKNMGEFD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x166B4CE0)
#define IDGDKNMGEFD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x166B4C40)
#define IDGDKNMGEFD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x166B4930)
#define IDGDKNMGEFD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x166B48D0)
#define IDGDKNMGEFD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x166B4DF0)
#define IDGDKNMGEFD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x166B4E70)
#define IDGDKNMGEFD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x166B5500)
#define IDGDKNMGEFD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x166B4DE0)
#define IDGDKNMGEFD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x166B5350)
#define IDGDKNMGEFD__CTOR_OFFSET UNITYSDK_OFFSET(0x166B5340)

inline static constexpr unsigned int IDGDKNMGEFD_TypeDefinitionIndex = 39705;

class IDGDKNMGEFD : public ::DFNJHFJHOON
{
public:
	::System::String* FLGFLBLKGHB; // 0x20
	::System::String* BGMJBPILAPC; // 0x28
	::System::Boolean GNDGGFMNLGP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGDKNMGEFD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::DFNJHFJHOON* DFKGBHLNJNB()
	{
		return ((::DFNJHFJHOON*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IDGDKNMGEFD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IDGDKNMGEFD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IDGDKNMGEFD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IDGDKNMGEFD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IDGDKNMGEFD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
