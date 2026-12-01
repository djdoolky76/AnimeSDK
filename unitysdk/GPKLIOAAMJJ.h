#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BGFGNFOKLAK;
class KLGLDKFBEBC;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPKLIOAAMJJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13027FD0)
#define GPKLIOAAMJJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13027F70)
#define GPKLIOAAMJJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13027750)
#define GPKLIOAAMJJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x130277D0)
#define GPKLIOAAMJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x130282C0)

inline static constexpr unsigned int GPKLIOAAMJJ_TypeDefinitionIndex = 74438;

class GPKLIOAAMJJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KLGLDKFBEBC*>* BCJHJMCMGIA; // 0x10
	::System::Collections::Generic::List_1<::BGFGNFOKLAK*>* CPCDFBDBPHM; // 0x18
	::System::UInt32 LBNKLNDGJFD; // 0x20
	::System::UInt32 JGEPCIMLLKM; // 0x24
	::System::UInt32 MDNHFENIBAK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKLIOAAMJJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPKLIOAAMJJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPKLIOAAMJJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPKLIOAAMJJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GPKLIOAAMJJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
