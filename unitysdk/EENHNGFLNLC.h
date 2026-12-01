#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LIHOFLBCAJK;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EENHNGFLNLC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AC720E0)
#define EENHNGFLNLC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AC72080)
#define EENHNGFLNLC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AC71B40)
#define EENHNGFLNLC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AC71BC0)
#define EENHNGFLNLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC72440)

inline static constexpr unsigned int EENHNGFLNLC_TypeDefinitionIndex = 83973;

class EENHNGFLNLC : public ::System::Object
{
public:
	::LIHOFLBCAJK* DLFKCJOKEFO; // 0x10
	::System::Collections::Generic::List_1<::LIHOFLBCAJK*>* MGCPLBKBFPJ; // 0x18
	::System::Int32 DLEEPHIHCMP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENHNGFLNLC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EENHNGFLNLC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EENHNGFLNLC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EENHNGFLNLC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EENHNGFLNLC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
