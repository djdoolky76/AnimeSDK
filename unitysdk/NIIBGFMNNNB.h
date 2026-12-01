#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CACAACEDJGE;
class EOPINLAIKDG;
class GBCCHDJADGP;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIIBGFMNNNB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1521C150)
#define NIIBGFMNNNB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1521C0F0)
#define NIIBGFMNNNB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1521BBA0)
#define NIIBGFMNNNB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1521BC20)
#define NIIBGFMNNNB_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x1521BB10)
#define NIIBGFMNNNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1521C420)

inline static constexpr unsigned int NIIBGFMNNNB_TypeDefinitionIndex = 54947;

class NIIBGFMNNNB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CACAACEDJGE*>* GJOGGCKKEIC; // 0x10
	::System::Collections::Generic::List_1<::GBCCHDJADGP*>* ACKMNEDIAGP; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::EOPINLAIKDG*>* PHEBDHFDGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIBGFMNNNB__CTOR_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIBGFMNNNB_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NIIBGFMNNNB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIIBGFMNNNB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NIIBGFMNNNB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIIBGFMNNNB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
