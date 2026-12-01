#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DOAGJDALMAL;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEIEBMFAOAF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B00C630)
#define MEIEBMFAOAF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B00C5D0)
#define MEIEBMFAOAF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B00C840)
#define MEIEBMFAOAF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B00C8C0)
#define MEIEBMFAOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00CBF0)

inline static constexpr unsigned int MEIEBMFAOAF_TypeDefinitionIndex = 48704;

class MEIEBMFAOAF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DOAGJDALMAL*>* HKHMMMKHJJB; // 0x10
	::System::String* KELCDBHEJEF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIEBMFAOAF__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEIEBMFAOAF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MEIEBMFAOAF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MEIEBMFAOAF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEIEBMFAOAF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
