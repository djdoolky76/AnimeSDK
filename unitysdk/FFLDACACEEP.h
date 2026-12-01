#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFLDACACEEP_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x13864F80)
#define FFLDACACEEP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x138655E0)
#define FFLDACACEEP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13865580)
#define FFLDACACEEP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13865100)
#define FFLDACACEEP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13865180)
#define FFLDACACEEP__CTOR_OFFSET UNITYSDK_OFFSET(0x138657F0)

inline static constexpr unsigned int FFLDACACEEP_TypeDefinitionIndex = 84224;

class FFLDACACEEP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* KFDJFCAAKDA; // 0x10
	::System::String* OFPHBFIGHGB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLDACACEEP__CTOR_OFFSET))(this);
	}

	::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
	{
		return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + FFLDACACEEP_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FFLDACACEEP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FFLDACACEEP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FFLDACACEEP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FFLDACACEEP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
