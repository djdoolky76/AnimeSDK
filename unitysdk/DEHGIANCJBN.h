#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IBIFGHBHBDI;
class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEHGIANCJBN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13ADDBF0)
#define DEHGIANCJBN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13ADDB90)
#define DEHGIANCJBN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13ADE2D0)
#define DEHGIANCJBN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13ADE350)
#define DEHGIANCJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x13ADF610)

inline static constexpr unsigned int DEHGIANCJBN_TypeDefinitionIndex = 50088;

class DEHGIANCJBN : public ::System::Object
{
public:
	::System::String* BDAIKLDNMOC; // 0x10
	::System::String* OHLDOENBBAM; // 0x18
	::System::String* GFKNPJPGEJG; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MFOPEKNBJPP; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JMEBKNLMMMB; // 0x30
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* HHEAOFPFHLJ; // 0x38
	::System::String* ICGOLPILDEH; // 0x40
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CPHBKBNDLCD; // 0x48
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x50
	::MoleMole::Config::BaseProperty KKDINKGLMBI; // 0x54
	::System::Boolean BBPHLOHOHHD; // 0x58
	::System::Boolean OBDGLPHIHNH; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHGIANCJBN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEHGIANCJBN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DEHGIANCJBN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DEHGIANCJBN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DEHGIANCJBN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
