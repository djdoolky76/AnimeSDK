#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DIBDKNHPMOJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1043E260)
#define DIBDKNHPMOJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1043E1F0)
#define DIBDKNHPMOJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1043DFA0)
#define DIBDKNHPMOJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1043DF40)
#define DIBDKNHPMOJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1043E370)
#define DIBDKNHPMOJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1043E3F0)
#define DIBDKNHPMOJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1043E930)
#define DIBDKNHPMOJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1043E360)
#define DIBDKNHPMOJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1043E780)
#define DIBDKNHPMOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1043E770)

inline static constexpr unsigned int DIBDKNHPMOJ_TypeDefinitionIndex = 47271;

class DIBDKNHPMOJ : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* AJJDCJKGDFL; // 0x50
	::MoleMole::Config::DynamicString* PMPLDMPLFBO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DIBDKNHPMOJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DIBDKNHPMOJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DIBDKNHPMOJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DIBDKNHPMOJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIBDKNHPMOJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
