#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNJHFJHOON.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DBPLHALEHNE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x192EEE50)
#define DBPLHALEHNE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x192EEDB0)
#define DBPLHALEHNE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x192EEA60)
#define DBPLHALEHNE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x192EEA00)
#define DBPLHALEHNE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x192EEF60)
#define DBPLHALEHNE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x192EEFE0)
#define DBPLHALEHNE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x192EF640)
#define DBPLHALEHNE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x192EEF50)
#define DBPLHALEHNE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x192EF7A0)
#define DBPLHALEHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x192EF630)

inline static constexpr unsigned int DBPLHALEHNE_TypeDefinitionIndex = 43741;

class DBPLHALEHNE : public ::DFNJHFJHOON
{
public:
	::System::String* BGMJBPILAPC; // 0x20
	::System::String* AHAFEJEFGGI; // 0x28
	::System::Boolean AIIICHGBLFI; // 0x30
	::System::Byte _padding0[0x3];
	::System::Single MIFOALJIBLD; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPLHALEHNE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBPLHALEHNE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DBPLHALEHNE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::DFNJHFJHOON* DFKGBHLNJNB()
	{
		return ((::DFNJHFJHOON*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPLHALEHNE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPLHALEHNE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DBPLHALEHNE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DBPLHALEHNE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DBPLHALEHNE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DBPLHALEHNE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBPLHALEHNE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DBPLHALEHNE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DBPLHALEHNE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DBPLHALEHNE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBPLHALEHNE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
