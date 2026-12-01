#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;

#define NGHEILFBPCH_CJFOLBBIMAL_CCFCFIMNFDB_OFFSET UNITYSDK_OFFSET(0x13554250)
#define NGHEILFBPCH_CJFOLBBIMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x13554240)

inline static constexpr unsigned int NGHEILFBPCH_CJFOLBBIMAL_TypeDefinitionIndex = 47732;

class NGHEILFBPCH_CJFOLBBIMAL : public ::System::Object
{
public:
	::System::Int32 DGNCDPEJDGE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CJFOLBBIMAL__CTOR_OFFSET))(this);
	}

	::System::Void CCFCFIMNFDB(::BMDBNIIMFNL* HHPBOEKKLOB)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CJFOLBBIMAL_CCFCFIMNFDB_OFFSET))(this, HHPBOEKKLOB);
	}
};
