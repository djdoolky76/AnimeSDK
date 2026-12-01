#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JLHLFBPGJEG;
namespace MoleMole::DisplayCase { class DisplayGroupItemData; }

#define JCKJJBBGDFP_CAJGHIIOILK_CALEHGLEJAD_OFFSET UNITYSDK_OFFSET(0x19EC1B40)
#define JCKJJBBGDFP_CAJGHIIOILK_GILFFCKMIJP_OFFSET UNITYSDK_OFFSET(0x19EC1B60)
#define JCKJJBBGDFP_CAJGHIIOILK__CTOR_OFFSET UNITYSDK_OFFSET(0x19EC17D0)

inline static constexpr unsigned int JCKJJBBGDFP_CAJGHIIOILK_TypeDefinitionIndex = 40622;

class JCKJJBBGDFP_CAJGHIIOILK : public ::System::Object
{
public:
	::JLHLFBPGJEG* ENIMNEAAHJB; // 0x10
	::System::Int32 PKNCIFLBDEO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_CAJGHIIOILK__CTOR_OFFSET))(this);
	}

	::System::Boolean CALEHGLEJAD(::MoleMole::DisplayCase::DisplayGroupItemData* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DisplayCase::DisplayGroupItemData*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_CAJGHIIOILK_CALEHGLEJAD_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Boolean GILFFCKMIJP(::MoleMole::DisplayCase::DisplayGroupItemData* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DisplayCase::DisplayGroupItemData*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_CAJGHIIOILK_GILFFCKMIJP_OFFSET))(this, LIAKPCCGNHN);
	}
};
