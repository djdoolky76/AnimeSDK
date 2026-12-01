#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFGALKCAMLL.h"
#include "unitysdk/MoleMole/EntityHandle.h"

template <typename T> class IBLJFDHIHBA_1;

#define FKKHBFHFOIK_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x82B420)
#define FKKHBFHFOIK_NFBDHEKJAIB_OFFSET UNITYSDK_OFFSET(0x82B490)
#define FKKHBFHFOIK_OPGPDPOBAPF_OFFSET UNITYSDK_OFFSET(0x1776C250)

inline static constexpr unsigned int FKKHBFHFOIK_TypeDefinitionIndex = 66275;

struct alignas(4) FKKHBFHFOIK
{
	::System::Boolean CLGJDFILACJ(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*&))((::PBYTE)hIl2Cpp + FKKHBFHFOIK_CLGJDFILACJ_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}

	static ::System::Boolean OPGPDPOBAPF(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*&))((::PBYTE)hIl2Cpp + FKKHBFHFOIK_OPGPDPOBAPF_OFFSET))(JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}

	::System::Boolean NFBDHEKJAIB(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*& HGOGEJEAELE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*&))((::PBYTE)hIl2Cpp + FKKHBFHFOIK_NFBDHEKJAIB_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, HGOGEJEAELE);
	}
};
