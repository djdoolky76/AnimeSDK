#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPFCFLHONNB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18BE8D30)
#define GPFCFLHONNB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18BE8CD0)
#define GPFCFLHONNB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18BE9180)
#define GPFCFLHONNB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18BE9200)
#define GPFCFLHONNB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE99E0)

inline static constexpr unsigned int GPFCFLHONNB_TypeDefinitionIndex = 55229;

class GPFCFLHONNB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* ADHLNHBNDLD; // 0x10
	::System::String* GJAIDBBKNBF; // 0x18
	::System::String* BGMJBPILAPC; // 0x20
	::System::Boolean OPPMDLJJFHP; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 EIHLHAHOKEK; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFCFLHONNB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPFCFLHONNB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPFCFLHONNB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPFCFLHONNB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GPFCFLHONNB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
