#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNJHFJHOON.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALEKNKCABNB;
class LODKMMPEDHL;
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFLAOKIDGNF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15169D40)
#define AFLAOKIDGNF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15169C70)
#define AFLAOKIDGNF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15169730)
#define AFLAOKIDGNF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x151696D0)
#define AFLAOKIDGNF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15169E50)
#define AFLAOKIDGNF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15169ED0)
#define AFLAOKIDGNF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1516AA30)
#define AFLAOKIDGNF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15169E40)
#define AFLAOKIDGNF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1516A880)
#define AFLAOKIDGNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1516A870)

inline static constexpr unsigned int AFLAOKIDGNF_TypeDefinitionIndex = 82802;

class AFLAOKIDGNF : public ::DFNJHFJHOON
{
public:
	::System::String* BGMJBPILAPC; // 0x20
	::System::String* AHAFEJEFGGI; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* ADHLNHBNDLD; // 0x30
	::ALEKNKCABNB* LMIOHNMFJOB; // 0x38
	::System::Int32 EIHLHAHOKEK; // 0x40
	::System::Boolean OPPMDLJJFHP; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLAOKIDGNF__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::DFNJHFJHOON* DFKGBHLNJNB()
	{
		return ((::DFNJHFJHOON*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AFLAOKIDGNF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AFLAOKIDGNF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AFLAOKIDGNF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AFLAOKIDGNF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AFLAOKIDGNF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
