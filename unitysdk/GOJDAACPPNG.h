#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace MoleMole::Config { class DynamicFloat; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOJDAACPPNG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11728760)
#define GOJDAACPPNG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11728700)
#define GOJDAACPPNG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11728A20)
#define GOJDAACPPNG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11728AA0)
#define GOJDAACPPNG_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x117289A0)
#define GOJDAACPPNG__CTOR_OFFSET UNITYSDK_OFFSET(0x11728E00)

inline static constexpr unsigned int GOJDAACPPNG_TypeDefinitionIndex = 68428;

class GOJDAACPPNG : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* LBNKLNDGJFD; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PPOCHNGAFLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJDAACPPNG__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GOJDAACPPNG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOJDAACPPNG_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GOJDAACPPNG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GOJDAACPPNG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GOJDAACPPNG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
