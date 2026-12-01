#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NDIHCAOGKGD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x137C4D00)
#define NDIHCAOGKGD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x137C4CA0)
#define NDIHCAOGKGD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x137C5350)
#define NDIHCAOGKGD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x137C53D0)
#define NDIHCAOGKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x137C60A0)

inline static constexpr unsigned int NDIHCAOGKGD_TypeDefinitionIndex = 93656;

class NDIHCAOGKGD : public ::System::Object
{
public:
	::MoleMole::Config::DynamicString* EPADMLGPGKP; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MIFIENGPHAA; // 0x18
	::MoleMole::Config::DynamicInt* BHANFLAPKDC; // 0x20
	::MoleMole::Config::DynamicInt* LOFNNOKJENI; // 0x28
	::System::Boolean FKIFLLGOPII; // 0x30
	::System::Boolean JMPPOGKFILB; // 0x31
	::System::Boolean DCDGHBMJMAM; // 0x32
	::System::Boolean LICBDJFEKMA; // 0x33

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIHCAOGKGD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDIHCAOGKGD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDIHCAOGKGD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDIHCAOGKGD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NDIHCAOGKGD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
