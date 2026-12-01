#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GDBLKGMPFAM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17C78660)
#define GDBLKGMPFAM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17C789A0)
#define GDBLKGMPFAM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17C787A0)
#define GDBLKGMPFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C78880)

inline static constexpr unsigned int GDBLKGMPFAM_TypeDefinitionIndex = 90461;

class GDBLKGMPFAM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* HAIIHPCMOAB; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* CDGNKKFMLMJ; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBLKGMPFAM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBLKGMPFAM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GDBLKGMPFAM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDBLKGMPFAM_BNAEBGCGAEL_OFFSET))(this);
	}
};
