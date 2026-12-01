#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JFLLPDNDAHK;
class LODKMMPEDHL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPEJGDLFFGH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1974CA20)
#define KPEJGDLFFGH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1974CF40)
#define KPEJGDLFFGH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1974CEE0)
#define KPEJGDLFFGH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1974CB00)
#define KPEJGDLFFGH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1974CB80)
#define KPEJGDLFFGH_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x1974CA90)
#define KPEJGDLFFGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1974D170)

inline static constexpr unsigned int KPEJGDLFFGH_TypeDefinitionIndex = 39649;

class KPEJGDLFFGH : public ::System::Object
{
public:
	::System::String* NFNDBKHAGLD; // 0x10
	::System::Collections::Generic::List_1<::JFLLPDNDAHK*>* CHFEGNMPJMI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEJGDLFFGH__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KPEJGDLFFGH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEJGDLFFGH_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KPEJGDLFFGH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPEJGDLFFGH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KPEJGDLFFGH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPEJGDLFFGH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
