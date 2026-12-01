#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBLMKFEBGKD.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MJAPOJDGPEN;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAFCCCAAEKE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1777BE10)
#define GAFCCCAAEKE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1777BD90)
#define GAFCCCAAEKE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1777CDC0)
#define GAFCCCAAEKE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1777CD60)
#define GAFCCCAAEKE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1777BF20)
#define GAFCCCAAEKE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1777BFA0)
#define GAFCCCAAEKE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1777D710)
#define GAFCCCAAEKE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1777BF10)
#define GAFCCCAAEKE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1777D560)
#define GAFCCCAAEKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1777D550)

inline static constexpr unsigned int GAFCCCAAEKE_TypeDefinitionIndex = 94493;

class GAFCCCAAEKE : public ::HBLMKFEBGKD
{
public:
	::System::Collections::Generic::List_1<::MJAPOJDGPEN*>* OKBOLNDMNON; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* JHNMMPPDNHD; // 0x20
	::System::String* FLMHJEHIFEL; // 0x28
	::System::Int32 JMDIOAPOJEB; // 0x30
	::System::Int32 BMKBEPMKIGM; // 0x34
	::System::Int32 GMGIIHEMIGK; // 0x38
	::System::Int32 MLMENGNAEOG; // 0x3C
	::System::Int32 HOABHOKJECB; // 0x40
	::System::Int32 DGJELDECCKG; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFCCCAAEKE__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HBLMKFEBGKD* DFKGBHLNJNB()
	{
		return ((::HBLMKFEBGKD*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GAFCCCAAEKE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GAFCCCAAEKE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GAFCCCAAEKE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GAFCCCAAEKE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GAFCCCAAEKE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
