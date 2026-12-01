#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MBACPBMNHPC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F3F100)
#define MBACPBMNHPC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F3F4F0)
#define MBACPBMNHPC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F3F240)
#define MBACPBMNHPC__CTOR_OFFSET UNITYSDK_OFFSET(0x14F3F3D0)

inline static constexpr unsigned int MBACPBMNHPC_TypeDefinitionIndex = 47810;

class MBACPBMNHPC : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int64>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Int64>* CDGNKKFMLMJ; // 0x20
	::PALBHFKANAL_1<::System::Int64>* HAIIHPCMOAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBACPBMNHPC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBACPBMNHPC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MBACPBMNHPC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBACPBMNHPC_BNAEBGCGAEL_OFFSET))(this);
	}
};
