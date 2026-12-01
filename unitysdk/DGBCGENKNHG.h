#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBHLJBLHOOD.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DGBCGENKNHG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1963E950)
#define DGBCGENKNHG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1963E8B0)
#define DGBCGENKNHG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1963E590)
#define DGBCGENKNHG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1963E530)
#define DGBCGENKNHG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1963EA60)
#define DGBCGENKNHG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1963EAE0)
#define DGBCGENKNHG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1963F3B0)
#define DGBCGENKNHG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1963EA50)
#define DGBCGENKNHG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1963F510)
#define DGBCGENKNHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1963F340)

inline static constexpr unsigned int DGBCGENKNHG_TypeDefinitionIndex = 95551;

class DGBCGENKNHG : public ::GBHLJBLHOOD
{
public:
	::MoleMole::Config::DynamicFloat* FOCMOFGMLDL; // 0x10
	::MoleMole::Config::DynamicFloat* HHFIDKHIGGF; // 0x18
	::MoleMole::Config::DynamicFloat* HGNDKKCCGDM; // 0x20
	::MoleMole::Config::DynamicFloat* CGAGBLLLINK; // 0x28
	::MoleMole::Config::DynamicFloat* HJJFNIJOBKB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBCGENKNHG__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGBCGENKNHG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DGBCGENKNHG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBHLJBLHOOD* DFKGBHLNJNB()
	{
		return ((::GBHLJBLHOOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBCGENKNHG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBCGENKNHG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGBCGENKNHG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DGBCGENKNHG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DGBCGENKNHG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGBCGENKNHG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DGBCGENKNHG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DGBCGENKNHG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DGBCGENKNHG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGBCGENKNHG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGBCGENKNHG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
