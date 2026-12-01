#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IBCBAPBPPDK;
class LODKMMPEDHL;
class MPHHDGHBNJJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKEAENMAAPN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13F50280)
#define LKEAENMAAPN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13F50220)
#define LKEAENMAAPN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13F4ED40)
#define LKEAENMAAPN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13F4EDC0)
#define LKEAENMAAPN__CTOR_OFFSET UNITYSDK_OFFSET(0x13F50BA0)

inline static constexpr unsigned int LKEAENMAAPN_TypeDefinitionIndex = 66376;

class LKEAENMAAPN : public ::System::Object
{
public:
	::System::String* OGKNPOHIKKE; // 0x10
	::System::String* ALCAHOBOPDM; // 0x18
	::System::String* BKLIOEEEOLI; // 0x20
	::System::Collections::Generic::List_1<::MPHHDGHBNJJ*>* KFLHHNNAJOH; // 0x28
	::IBCBAPBPPDK* ICOAMONLKJL; // 0x30
	::System::String* HBECBIHICJP; // 0x38
	::System::String* OFIAAIAPGEP; // 0x40
	::System::Collections::Generic::List_1<::MPHHDGHBNJJ*>* PKEPNFJMNAL; // 0x48
	::System::Int32 HGABJHJAJDC; // 0x50
	::System::Int32 LEJNOAHKCBA; // 0x54
	::System::Int32 JNLKHNMEPEO; // 0x58
	::System::Int32 NEHODIKPNAL; // 0x5C
	::System::Int32 IPPJKBNGNHP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEAENMAAPN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKEAENMAAPN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKEAENMAAPN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LKEAENMAAPN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKEAENMAAPN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
