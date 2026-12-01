#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGLJBEEOPGD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x163C1F20)
#define JGLJBEEOPGD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x163C1EC0)
#define JGLJBEEOPGD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x163C1B10)
#define JGLJBEEOPGD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163C1B90)
#define JGLJBEEOPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x163C2280)

inline static constexpr unsigned int JGLJBEEOPGD_TypeDefinitionIndex = 65622;

class JGLJBEEOPGD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ENADIKDICON; // 0x10
	::System::Int32 JGEPCIMLLKM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLJBEEOPGD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JGLJBEEOPGD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGLJBEEOPGD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGLJBEEOPGD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JGLJBEEOPGD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
