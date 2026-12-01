#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DCKNPDPIBDO;
class DMFPHLGHJHK;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LLINNIFOGOH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D586480)
#define LLINNIFOGOH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D586420)
#define LLINNIFOGOH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D5867A0)
#define LLINNIFOGOH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D586820)
#define LLINNIFOGOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D586E30)

inline static constexpr unsigned int LLINNIFOGOH_TypeDefinitionIndex = 75036;

class LLINNIFOGOH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DMFPHLGHJHK*>* HEJLPAIICKD; // 0x10
	::DCKNPDPIBDO* NMJPFBICKLN; // 0x18
	::System::Collections::Generic::List_1<::DMFPHLGHJHK*>* DELEJAKPAID; // 0x20
	::MoleMole::Config::AidAttackType PFLNENIILOH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLINNIFOGOH__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LLINNIFOGOH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LLINNIFOGOH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LLINNIFOGOH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LLINNIFOGOH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
