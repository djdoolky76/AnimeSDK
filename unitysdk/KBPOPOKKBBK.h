#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigDungeonRegisterRuleBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBPOPOKKBBK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17F0F770)
#define KBPOPOKKBBK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17F0F710)
#define KBPOPOKKBBK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17F0F360)
#define KBPOPOKKBBK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17F0F3E0)
#define KBPOPOKKBBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F0FA50)

inline static constexpr unsigned int KBPOPOKKBBK_TypeDefinitionIndex = 79835;

class KBPOPOKKBBK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDungeonRegisterRuleBase*>* BNCFLADBBHH; // 0x10
	::System::Int32 JGEPCIMLLKM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPOPOKKBBK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KBPOPOKKBBK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBPOPOKKBBK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KBPOPOKKBBK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KBPOPOKKBBK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
