#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IBIFGHBHBDI;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FKGIAJIBHMD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1405D1E0)
#define FKGIAJIBHMD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1405D180)
#define FKGIAJIBHMD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1405D460)
#define FKGIAJIBHMD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1405D4E0)
#define FKGIAJIBHMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1405D7F0)

inline static constexpr unsigned int FKGIAJIBHMD_TypeDefinitionIndex = 81501;

class FKGIAJIBHMD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* HHEAOFPFHLJ; // 0x10
	::System::Boolean BBPHLOHOHHD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGIAJIBHMD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FKGIAJIBHMD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FKGIAJIBHMD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FKGIAJIBHMD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FKGIAJIBHMD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
