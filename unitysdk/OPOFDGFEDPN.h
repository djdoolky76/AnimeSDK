#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPOFDGFEDPN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x116D3F90)
#define OPOFDGFEDPN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x116D3F30)
#define OPOFDGFEDPN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x116D3B80)
#define OPOFDGFEDPN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x116D3C00)
#define OPOFDGFEDPN__CTOR_OFFSET UNITYSDK_OFFSET(0x116D42F0)

inline static constexpr unsigned int OPOFDGFEDPN_TypeDefinitionIndex = 86690;

class OPOFDGFEDPN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OFCOEPDPBJB; // 0x10
	::System::Int32 BKEJMHNCEMN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOFDGFEDPN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OPOFDGFEDPN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPOFDGFEDPN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OPOFDGFEDPN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPOFDGFEDPN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
