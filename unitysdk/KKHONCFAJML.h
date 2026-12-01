#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class PCNJEKGOIGD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKHONCFAJML_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A6E8720)
#define KKHONCFAJML_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A6E86C0)
#define KKHONCFAJML_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A6E81C0)
#define KKHONCFAJML_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A6E8240)
#define KKHONCFAJML__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E8AE0)

inline static constexpr unsigned int KKHONCFAJML_TypeDefinitionIndex = 58685;

class KKHONCFAJML : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PCNJEKGOIGD*>* BFLDAAINBBG; // 0x10
	::System::Int32 KCFCLMLFFJH; // 0x18
	::System::Int32 JNLKHNMEPEO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHONCFAJML__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KKHONCFAJML_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KKHONCFAJML_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KKHONCFAJML_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KKHONCFAJML_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
