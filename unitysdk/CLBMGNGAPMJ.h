#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOMDNIBHAOP.h"
#include "unitysdk/IGOIBJBEBOJ.h"
#include "unitysdk/JAGAPMINEFO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class OMJFHBMOOPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLBMGNGAPMJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18F68A30)
#define CLBMGNGAPMJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18F689D0)
#define CLBMGNGAPMJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18F68040)
#define CLBMGNGAPMJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18F680C0)
#define CLBMGNGAPMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F68E00)

inline static constexpr unsigned int CLBMGNGAPMJ_TypeDefinitionIndex = 47066;

class CLBMGNGAPMJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OMJFHBMOOPP*>* PAGMKJKPCBE; // 0x10
	::System::String* OFDAIDEALKI; // 0x18
	::IGOIBJBEBOJ EIMLFOKKOEF; // 0x20
	::System::Int32 DFPLEMNCGNG; // 0x24
	::JAGAPMINEFO FAKNEICBNJH; // 0x28
	::GOMDNIBHAOP ENLKJBCEKIK; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLBMGNGAPMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CLBMGNGAPMJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLBMGNGAPMJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLBMGNGAPMJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CLBMGNGAPMJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
