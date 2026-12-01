#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IJFKKIKGCOK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C75B10)
#define IJFKKIKGCOK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C75E40)
#define IJFKKIKGCOK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C75C50)
#define IJFKKIKGCOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C75D20)

inline static constexpr unsigned int IJFKKIKGCOK_TypeDefinitionIndex = 95965;

class IJFKKIKGCOK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* HAIIHPCMOAB; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFKKIKGCOK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFKKIKGCOK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IJFKKIKGCOK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFKKIKGCOK_BNAEBGCGAEL_OFFSET))(this);
	}
};
