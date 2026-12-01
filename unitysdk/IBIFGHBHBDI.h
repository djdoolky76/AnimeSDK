#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace MoleMole::Config { class DynamicFloat; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBIFGHBHBDI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x165853A0)
#define IBIFGHBHBDI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16585340)
#define IBIFGHBHBDI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x165857D0)
#define IBIFGHBHBDI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16585850)
#define IBIFGHBHBDI__CTOR_OFFSET UNITYSDK_OFFSET(0x165860F0)

inline static constexpr unsigned int IBIFGHBHBDI_TypeDefinitionIndex = 56288;

class IBIFGHBHBDI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* NLGDGINAOHF; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* GMNMLFAAALA; // 0x18
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* FMGLCLKHLJG; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* NLFIHPLODGN; // 0x28
	::MoleMole::Config::DynamicFloat* LCKPPPBKGJJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBIFGHBHBDI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBIFGHBHBDI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IBIFGHBHBDI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IBIFGHBHBDI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBIFGHBHBDI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
