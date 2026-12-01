#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FABNNPHGGEC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x161358D0)
#define FABNNPHGGEC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16135870)
#define FABNNPHGGEC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16135120)
#define FABNNPHGGEC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x161351A0)
#define FABNNPHGGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x16135E50)

inline static constexpr unsigned int FABNNPHGGEC_TypeDefinitionIndex = 54369;

class FABNNPHGGEC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* MGMGHBOLMLH; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* DKMAJLBFGEE; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* CPPLCEFKFCH; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* FCLPCDGHFCL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABNNPHGGEC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FABNNPHGGEC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FABNNPHGGEC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FABNNPHGGEC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FABNNPHGGEC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
