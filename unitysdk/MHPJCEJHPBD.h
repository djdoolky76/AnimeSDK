#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LIHKIHELJGI.h"
#include "unitysdk/MoleMole/EntityHandle.h"

template <typename T> class IBLJFDHIHBA_1;

#define MHPJCEJHPBD_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x729570)
#define MHPJCEJHPBD_OKNOCIFDNDJ_OFFSET UNITYSDK_OFFSET(0x7295D0)

inline static constexpr unsigned int MHPJCEJHPBD_TypeDefinitionIndex = 50845;

struct alignas(4) MHPJCEJHPBD
{
	::System::Boolean CLGJDFILACJ(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::LIHKIHELJGI>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::LIHKIHELJGI>*&))((::PBYTE)hIl2Cpp + MHPJCEJHPBD_CLGJDFILACJ_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}

	::System::Boolean OKNOCIFDNDJ(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::LIHKIHELJGI>*& HGOGEJEAELE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::LIHKIHELJGI>*&))((::PBYTE)hIl2Cpp + MHPJCEJHPBD_OKNOCIFDNDJ_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, HGOGEJEAELE);
	}
};
