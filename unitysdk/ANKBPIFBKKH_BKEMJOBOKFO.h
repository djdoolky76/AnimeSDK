#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;

#define ANKBPIFBKKH_BKEMJOBOKFO_PDELEKDPMCH_OFFSET UNITYSDK_OFFSET(0x179D8C20)
#define ANKBPIFBKKH_BKEMJOBOKFO__CTOR_OFFSET UNITYSDK_OFFSET(0x179D8C10)

inline static constexpr unsigned int ANKBPIFBKKH_BKEMJOBOKFO_TypeDefinitionIndex = 66374;

class ANKBPIFBKKH_BKEMJOBOKFO : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle AFDCNFAGMGF; // 0x10
	::System::UInt32 LOGLKAEPNIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKBPIFBKKH_BKEMJOBOKFO__CTOR_OFFSET))(this);
	}

	::System::Void PDELEKDPMCH(::KNIMJBJMJID* PHHFODNHJEA)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + ANKBPIFBKKH_BKEMJOBOKFO_PDELEKDPMCH_OFFSET))(this, PHHFODNHJEA);
	}
};
