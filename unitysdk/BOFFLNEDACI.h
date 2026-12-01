#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CELABLIFCNL;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOFFLNEDACI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x126C7B40)
#define BOFFLNEDACI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x126C7A90)
#define BOFFLNEDACI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x126C75F0)
#define BOFFLNEDACI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x126C76C0)
#define BOFFLNEDACI__CTOR_OFFSET UNITYSDK_OFFSET(0x126C7DA0)

inline static constexpr unsigned int BOFFLNEDACI_TypeDefinitionIndex = 66684;

class BOFFLNEDACI : public ::System::Object
{
public:
	::System::String* JDLMBOLKNMB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::CELABLIFCNL*>* BDCNPOCBCJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFFLNEDACI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BOFFLNEDACI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BOFFLNEDACI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BOFFLNEDACI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BOFFLNEDACI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
