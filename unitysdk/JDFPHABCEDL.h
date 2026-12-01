#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNJEAJDFJPB.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JDFPHABCEDL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1562E600)
#define JDFPHABCEDL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1562E5B0)
#define JDFPHABCEDL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1562EB30)
#define JDFPHABCEDL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1562EAD0)
#define JDFPHABCEDL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1562E710)
#define JDFPHABCEDL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1562E790)
#define JDFPHABCEDL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1562EFD0)
#define JDFPHABCEDL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1562E700)
#define JDFPHABCEDL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1562EE20)
#define JDFPHABCEDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1562EE10)

inline static constexpr unsigned int JDFPHABCEDL_TypeDefinitionIndex = 64709;

class JDFPHABCEDL : public ::BNJEAJDFJPB
{
public:
	::System::String* EHPHECHDBEE; // 0x18
	::System::Int32 MDNHFENIBAK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFPHABCEDL__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JDFPHABCEDL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::BNJEAJDFJPB* DFKGBHLNJNB()
	{
		return ((::BNJEAJDFJPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFPHABCEDL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFPHABCEDL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JDFPHABCEDL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JDFPHABCEDL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JDFPHABCEDL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JDFPHABCEDL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JDFPHABCEDL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JDFPHABCEDL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JDFPHABCEDL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JDFPHABCEDL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JDFPHABCEDL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JDFPHABCEDL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
