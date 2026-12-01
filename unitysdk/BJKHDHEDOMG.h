#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBOEGCOHLCL.h"
#include "unitysdk/MoleMole/EntityHandle.h"

template <typename T> class IBLJFDHIHBA_1;

#define BJKHDHEDOMG_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x773450)
#define BJKHDHEDOMG_OBCOKOMHHGF_OFFSET UNITYSDK_OFFSET(0x773460)
#define BJKHDHEDOMG_OPGPDPOBAPF_OFFSET UNITYSDK_OFFSET(0x13774240)

inline static constexpr unsigned int BJKHDHEDOMG_TypeDefinitionIndex = 74893;

struct alignas(4) BJKHDHEDOMG
{
	::System::Boolean CLGJDFILACJ(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::CBOEGCOHLCL>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::CBOEGCOHLCL>*&))((::PBYTE)hIl2Cpp + BJKHDHEDOMG_CLGJDFILACJ_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}

	static ::System::Boolean OPGPDPOBAPF(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::CBOEGCOHLCL& MIPCEBALFGH, ::System::Boolean FFBFCGFHIAN)
	{
		return ((::System::Boolean(*)(::System::Single&, ::MoleMole::EntityHandle&, ::CBOEGCOHLCL&, ::System::Boolean))((::PBYTE)hIl2Cpp + BJKHDHEDOMG_OPGPDPOBAPF_OFFSET))(JIFKLPMPILA, BKPCDAMPGJF, MIPCEBALFGH, FFBFCGFHIAN);
	}

	::System::Boolean OBCOKOMHHGF(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::CBOEGCOHLCL>*& HGOGEJEAELE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::CBOEGCOHLCL>*&))((::PBYTE)hIl2Cpp + BJKHDHEDOMG_OBCOKOMHHGF_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, HGOGEJEAELE);
	}
};
