#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKGFCMDJLHH.h"
#include "unitysdk/MoleMole/EntityHandle.h"

template <typename T> class IBLJFDHIHBA_1;

#define EHIKAMCPJKG_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x885810)
#define EHIKAMCPJKG_DJCNAHFGHKB_OFFSET UNITYSDK_OFFSET(0x885880)
#define EHIKAMCPJKG_OPGPDPOBAPF_OFFSET UNITYSDK_OFFSET(0x1BAC01B0)

inline static constexpr unsigned int EHIKAMCPJKG_TypeDefinitionIndex = 86357;

struct alignas(4) EHIKAMCPJKG
{
	::System::Boolean CLGJDFILACJ(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::AKGFCMDJLHH>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::AKGFCMDJLHH>*&))((::PBYTE)hIl2Cpp + EHIKAMCPJKG_CLGJDFILACJ_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}

	::System::Boolean DJCNAHFGHKB(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::AKGFCMDJLHH>*& HGOGEJEAELE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::AKGFCMDJLHH>*&))((::PBYTE)hIl2Cpp + EHIKAMCPJKG_DJCNAHFGHKB_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, HGOGEJEAELE);
	}

	static ::System::Boolean OPGPDPOBAPF(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::AKGFCMDJLHH>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::AKGFCMDJLHH>*&))((::PBYTE)hIl2Cpp + EHIKAMCPJKG_OPGPDPOBAPF_OFFSET))(JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}
};
