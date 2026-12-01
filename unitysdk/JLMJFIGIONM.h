#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NMOGEHPLIPB.h"

template <typename T> class IBLJFDHIHBA_1;

#define JLMJFIGIONM_AIFNCIEDGNA_OFFSET UNITYSDK_OFFSET(0x801350)
#define JLMJFIGIONM_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x801340)
#define JLMJFIGIONM_OPGPDPOBAPF_OFFSET UNITYSDK_OFFSET(0x165D7CC0)

inline static constexpr unsigned int JLMJFIGIONM_TypeDefinitionIndex = 63713;

struct alignas(4) JLMJFIGIONM
{
	::System::Boolean CLGJDFILACJ(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::NMOGEHPLIPB>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::NMOGEHPLIPB>*&))((::PBYTE)hIl2Cpp + JLMJFIGIONM_CLGJDFILACJ_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}

	::System::Boolean AIFNCIEDGNA(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::NMOGEHPLIPB>*& HGOGEJEAELE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::NMOGEHPLIPB>*&))((::PBYTE)hIl2Cpp + JLMJFIGIONM_AIFNCIEDGNA_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, HGOGEJEAELE);
	}

	static ::System::Boolean OPGPDPOBAPF(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::NMOGEHPLIPB& CCJFMBPIDDJ, ::System::Boolean FFBFCGFHIAN)
	{
		return ((::System::Boolean(*)(::System::Single&, ::MoleMole::EntityHandle&, ::NMOGEHPLIPB&, ::System::Boolean))((::PBYTE)hIl2Cpp + JLMJFIGIONM_OPGPDPOBAPF_OFFSET))(JIFKLPMPILA, BKPCDAMPGJF, CCJFMBPIDDJ, FFBFCGFHIAN);
	}
};
