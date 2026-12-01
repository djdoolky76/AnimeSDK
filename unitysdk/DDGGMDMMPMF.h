#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DDGGMDMMPMF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13261360)
#define DDGGMDMMPMF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13261870)
#define DDGGMDMMPMF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13261510)
#define DDGGMDMMPMF__CTOR_OFFSET UNITYSDK_OFFSET(0x13261710)

inline static constexpr unsigned int DDGGMDMMPMF_TypeDefinitionIndex = 47277;

class DDGGMDMMPMF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* CDGNKKFMLMJ; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HAIIHPCMOAB; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* FCHOKNKJPDC; // 0x28
	::KELKHOPINGK_1<::System::Int32>* KPMMMAFIKAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGGMDMMPMF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGGMDMMPMF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DDGGMDMMPMF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGGMDMMPMF_BNAEBGCGAEL_OFFSET))(this);
	}
};
