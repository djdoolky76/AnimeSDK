#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMJIMOLPKIC.h"
#include "unitysdk/System/Object.h"

#define HHNKMLJPBMI_LMEEOPNPPEH_OFFSET UNITYSDK_OFFSET(0x19CD35F0)

inline static constexpr unsigned int HHNKMLJPBMI_TypeDefinitionIndex = 92450;

class HHNKMLJPBMI : public ::System::Object
{
public:
	static ::System::UInt32 LMEEOPNPPEH(::DMJIMOLPKIC GJAIDBBKNBF, ::System::UInt16 IEFABEGNFKI)
	{
		return ((::System::UInt32(*)(::DMJIMOLPKIC, ::System::UInt16))((::PBYTE)hIl2Cpp + HHNKMLJPBMI_LMEEOPNPPEH_OFFSET))(GJAIDBBKNBF, IEFABEGNFKI);
	}
};
