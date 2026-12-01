#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MHILJKDJFMP_DBGONNAHKJN_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x14265820)
#define MHILJKDJFMP_DBGONNAHKJN_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x14265830)
#define MHILJKDJFMP_DBGONNAHKJN__CTOR_OFFSET UNITYSDK_OFFSET(0x14265810)

inline static constexpr unsigned int MHILJKDJFMP_DBGONNAHKJN_TypeDefinitionIndex = 81946;

class MHILJKDJFMP_DBGONNAHKJN : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::System::Action* JKFFJBIMIOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHILJKDJFMP_DBGONNAHKJN__CTOR_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHILJKDJFMP_DBGONNAHKJN_IMKKMEMELHO_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHILJKDJFMP_DBGONNAHKJN_LOGBLPBDOBJ_OFFSET))(this);
	}
};
