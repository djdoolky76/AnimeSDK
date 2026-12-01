#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDONFNOICEN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AAAHEIGHAKK;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNFLNGAMGEM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13A24B50)
#define GNFLNGAMGEM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13A24AF0)
#define GNFLNGAMGEM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13A23FB0)
#define GNFLNGAMGEM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13A24030)
#define GNFLNGAMGEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A25030)

inline static constexpr unsigned int GNFLNGAMGEM_TypeDefinitionIndex = 96128;

class GNFLNGAMGEM : public ::System::Object
{
public:
	::System::String* LJLCOECJEFL; // 0x10
	::System::Collections::Generic::List_1<::AAAHEIGHAKK*>* JOOCCKKHOLK; // 0x18
	::JDONFNOICEN CLJLEKFFOKJ; // 0x20
	::System::Int32 OOHIADNDPMJ; // 0x24
	::System::Int32 HHJCCNHKEJB; // 0x28
	::System::Single BGLMJPNKBIP; // 0x2C
	::UnityEngine::Vector3 JCENFCMOACH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFLNGAMGEM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNFLNGAMGEM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNFLNGAMGEM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GNFLNGAMGEM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNFLNGAMGEM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
