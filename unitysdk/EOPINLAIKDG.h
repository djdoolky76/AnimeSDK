#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECBPKCGLNEK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IJDJOCIPMBD;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOPINLAIKDG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19F50CF0)
#define EOPINLAIKDG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19F50C90)
#define EOPINLAIKDG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19F508D0)
#define EOPINLAIKDG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19F50950)
#define EOPINLAIKDG_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x19F50860)
#define EOPINLAIKDG__CTOR_OFFSET UNITYSDK_OFFSET(0x19F50F00)

inline static constexpr unsigned int EOPINLAIKDG_TypeDefinitionIndex = 80822;

class EOPINLAIKDG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IJDJOCIPMBD*>* JNMDBFAKDFD; // 0x10
	::ECBPKCGLNEK AONHCAHALHL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPINLAIKDG__CTOR_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPINLAIKDG_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EOPINLAIKDG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EOPINLAIKDG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EOPINLAIKDG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EOPINLAIKDG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
