#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJLEFELEOLJ.h"
#include "unitysdk/GDBPNGPJIHI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/IDDIKMCJCBG.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FIJIKCPENAH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12D5C2E0)
#define FIJIKCPENAH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12D5C230)
#define FIJIKCPENAH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12D5BF20)
#define FIJIKCPENAH_GBFKIFFABJB_OFFSET UNITYSDK_OFFSET(0x12D5C500)
#define FIJIKCPENAH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12D5BFF0)
#define FIJIKCPENAH_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x12D5BE20)
#define FIJIKCPENAH__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5C4F0)

inline static constexpr unsigned int FIJIKCPENAH_TypeDefinitionIndex = 54461;

class FIJIKCPENAH : public ::BJLEFELEOLJ
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PPOCHNGAFLK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJIKCPENAH__CTOR_OFFSET))(this);
	}

	::GDBPNGPJIHI PACCPKJNPHP(::IDDIKMCJCBG& LCFLGHJOCHJ)
	{
		return ((::GDBPNGPJIHI(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + FIJIKCPENAH_PACCPKJNPHP_OFFSET))(this, LCFLGHJOCHJ);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FIJIKCPENAH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FIJIKCPENAH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FIJIKCPENAH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::GDBPNGPJIHI GBFKIFFABJB(::IDDIKMCJCBG& JHCNJMPAMGC)
	{
		return ((::GDBPNGPJIHI(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + FIJIKCPENAH_GBFKIFFABJB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FIJIKCPENAH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
