#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BGPKIJFIFJF;
class LODKMMPEDHL;
class NPOFKIPGFFP;

#define PGCBHJPNCOM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x192AB9E0)
#define PGCBHJPNCOM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x192AB980)
#define PGCBHJPNCOM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x192AB5B0)
#define PGCBHJPNCOM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x192AB630)
#define PGCBHJPNCOM_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x192AB530)
#define PGCBHJPNCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x192ABC00)

inline static constexpr unsigned int PGCBHJPNCOM_TypeDefinitionIndex = 70591;

class PGCBHJPNCOM : public ::System::Object
{
public:
	::NPOFKIPGFFP* LKLGLBDJFHF; // 0x10
	::Il2CppArray<::BGPKIJFIFJF*>* EAEBGACOCOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCBHJPNCOM__CTOR_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCBHJPNCOM_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PGCBHJPNCOM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGCBHJPNCOM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGCBHJPNCOM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PGCBHJPNCOM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
