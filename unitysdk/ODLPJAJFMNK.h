#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODLPJAJFMNK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12927A90)
#define ODLPJAJFMNK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12927A30)
#define ODLPJAJFMNK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12928010)
#define ODLPJAJFMNK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12928090)
#define ODLPJAJFMNK__CTOR_OFFSET UNITYSDK_OFFSET(0x12929140)

inline static constexpr unsigned int ODLPJAJFMNK_TypeDefinitionIndex = 78021;

class ODLPJAJFMNK : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* HPOFCCGONKF; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* HKJFMLEPAFE; // 0x18
	::MoleMole::Config::DynamicString* EPADMLGPGKP; // 0x20
	::MoleMole::Config::DynamicInt* OCELENELIKJ; // 0x28
	::MoleMole::Config::DynamicInt* HDBPIJAIPEF; // 0x30
	::BCBFFNCKACP* DGDOIKAHODO; // 0x38
	::MoleMole::Config::DynamicFloat* PFJCEOMHIDG; // 0x40
	::MoleMole::Config::DynamicInt* BHANFLAPKDC; // 0x48
	::BCBFFNCKACP* FBMBPNPGABN; // 0x50
	::System::Boolean COGHIEICBCJ; // 0x58
	::System::Boolean IICEPFGBNAE; // 0x59
	::System::Boolean FKIFLLGOPII; // 0x5A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODLPJAJFMNK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODLPJAJFMNK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ODLPJAJFMNK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ODLPJAJFMNK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ODLPJAJFMNK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
