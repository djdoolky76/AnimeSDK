#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IEECJBBDLOM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x166BA060)
#define IEECJBBDLOM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x166BA000)
#define IEECJBBDLOM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x166B96E0)
#define IEECJBBDLOM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x166B9760)
#define IEECJBBDLOM__CTOR_OFFSET UNITYSDK_OFFSET(0x166BA6C0)

inline static constexpr unsigned int IEECJBBDLOM_TypeDefinitionIndex = 49125;

class IEECJBBDLOM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* BDDLGHLFHMI; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* JCPAKMFNDBH; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* CEOKMAHNJDL; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* GBKGPFKKDII; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* EGINCEPJNJH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEECJBBDLOM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IEECJBBDLOM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEECJBBDLOM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IEECJBBDLOM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IEECJBBDLOM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
