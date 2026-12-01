#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define JCPCAEMAFNL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16254540)
#define JCPCAEMAFNL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16254A40)
#define JCPCAEMAFNL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x162545D0)
#define JCPCAEMAFNL__CTOR_OFFSET UNITYSDK_OFFSET(0x162549A0)

inline static constexpr unsigned int JCPCAEMAFNL_TypeDefinitionIndex = 42582;

class JCPCAEMAFNL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* NGMKKCBJLIE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPCAEMAFNL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPCAEMAFNL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCPCAEMAFNL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPCAEMAFNL_BNAEBGCGAEL_OFFSET))(this);
	}
};
