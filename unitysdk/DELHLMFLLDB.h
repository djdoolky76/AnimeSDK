#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DELHLMFLLDB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x142F6520)
#define DELHLMFLLDB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142F6850)
#define DELHLMFLLDB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142F6660)
#define DELHLMFLLDB__CTOR_OFFSET UNITYSDK_OFFSET(0x142F6730)

inline static constexpr unsigned int DELHLMFLLDB_TypeDefinitionIndex = 88497;

class DELHLMFLLDB : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int64>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Int64>* CDGNKKFMLMJ; // 0x20
	::PALBHFKANAL_1<::System::Int64>* HAIIHPCMOAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELHLMFLLDB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELHLMFLLDB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DELHLMFLLDB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELHLMFLLDB_BNAEBGCGAEL_OFFSET))(this);
	}
};
