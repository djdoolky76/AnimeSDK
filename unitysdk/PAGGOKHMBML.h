#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TeamProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IBIFGHBHBDI;
class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAGGOKHMBML_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14A70350)
#define PAGGOKHMBML_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14A702F0)
#define PAGGOKHMBML_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14A707A0)
#define PAGGOKHMBML_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14A70820)
#define PAGGOKHMBML__CTOR_OFFSET UNITYSDK_OFFSET(0x14A710F0)

inline static constexpr unsigned int PAGGOKHMBML_TypeDefinitionIndex = 44044;

class PAGGOKHMBML : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MFOPEKNBJPP; // 0x10
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* HHEAOFPFHLJ; // 0x18
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JMEBKNLMMMB; // 0x20
	::System::Boolean BBPHLOHOHHD; // 0x28
	::System::Byte _padding0[0x3];
	::MoleMole::Config::TeamProperty KKDINKGLMBI; // 0x2C
	::MoleMole::Config::TeamProperty BKBLGBKJJJL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGGOKHMBML__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PAGGOKHMBML_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PAGGOKHMBML_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PAGGOKHMBML_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PAGGOKHMBML_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
