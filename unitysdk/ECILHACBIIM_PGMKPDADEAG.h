#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class ECILHACBIIM;
namespace System { class String; }

#define ECILHACBIIM_PGMKPDADEAG_MGMFDELEEAN_OFFSET UNITYSDK_OFFSET(0x15555410)
#define ECILHACBIIM_PGMKPDADEAG__CTOR_OFFSET UNITYSDK_OFFSET(0x15555400)

inline static constexpr unsigned int ECILHACBIIM_PGMKPDADEAG_TypeDefinitionIndex = 48740;

class ECILHACBIIM_PGMKPDADEAG : public ::System::Object
{
public:
	::ECILHACBIIM* FNBOEMNMCMG; // 0x10
	::System::String* CPDEAJMCEMN; // 0x18
	::MoleMole::InputLogicEventType MEMICKCBOKH; // 0x20
	::MoleMole::InputLogicEventType NBKPNNFFCMP; // 0x24
	::System::Nullable_1<::MoleMole::InputLogicEventType> EJHGAJMIKFC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECILHACBIIM_PGMKPDADEAG__CTOR_OFFSET))(this);
	}

	::System::ValueTuple_2<::MoleMole::InputLogicEventType, ::System::String*> MGMFDELEEAN()
	{
		return ((::System::ValueTuple_2<::MoleMole::InputLogicEventType, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + ECILHACBIIM_PGMKPDADEAG_MGMFDELEEAN_OFFSET))(this);
	}
};
