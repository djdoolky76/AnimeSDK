#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define ENAMOPAFFEH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D58AD0)
#define ENAMOPAFFEH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D58D20)
#define ENAMOPAFFEH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D58B60)
#define ENAMOPAFFEH__CTOR_OFFSET UNITYSDK_OFFSET(0x16D58C80)

inline static constexpr unsigned int ENAMOPAFFEH_TypeDefinitionIndex = 76741;

class ENAMOPAFFEH : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* NDBBLLFEPNI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAMOPAFFEH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAMOPAFFEH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ENAMOPAFFEH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAMOPAFFEH_BNAEBGCGAEL_OFFSET))(this);
	}
};
