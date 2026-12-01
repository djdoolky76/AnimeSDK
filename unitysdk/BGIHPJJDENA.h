#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDLHCLCCHDK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace MoleMole::Config { class DynamicFloat; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGIHPJJDENA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x153DA6A0)
#define BGIHPJJDENA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x153DA640)
#define BGIHPJJDENA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x153DA920)
#define BGIHPJJDENA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x153DA9A0)
#define BGIHPJJDENA__CTOR_OFFSET UNITYSDK_OFFSET(0x153DAE40)

inline static constexpr unsigned int BGIHPJJDENA_TypeDefinitionIndex = 87697;

class BGIHPJJDENA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CNAMJHPOFCN; // 0x10
	::MoleMole::Config::DynamicFloat* GMGOCLHEFOE; // 0x18
	::NDLHCLCCHDK NBNCNJJFMNM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIHPJJDENA__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGIHPJJDENA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGIHPJJDENA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGIHPJJDENA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGIHPJJDENA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
