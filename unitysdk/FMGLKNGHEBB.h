#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLFGHDEJCK.h"

class LCPLAMCABAJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FMGLKNGHEBB_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x1799C670)
#define FMGLKNGHEBB_KDFJBPKFFHM_OFFSET UNITYSDK_OFFSET(0x1799B930)
#define FMGLKNGHEBB_LOFINAJENLK_OFFSET UNITYSDK_OFFSET(0x1799C6E0)
#define FMGLKNGHEBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1799B8A0)

inline static constexpr unsigned int FMGLKNGHEBB_TypeDefinitionIndex = 10103;

class FMGLKNGHEBB : public ::ENLFGHDEJCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* NDLBEDCEJLO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGLKNGHEBB__CTOR_OFFSET))(this);
	}

	::System::Void KDFJBPKFFHM(::LCPLAMCABAJ* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::LCPLAMCABAJ*))((::PBYTE)hIl2Cpp + FMGLKNGHEBB_KDFJBPKFFHM_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Void EHNLOHPHEMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGLKNGHEBB_EHNLOHPHEMC_OFFSET))(this);
	}

	::System::Boolean LOFINAJENLK(::System::Int32 KIIBMJHNODP, ::System::Collections::Generic::HashSet_1<::System::Int32>*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + FMGLKNGHEBB_LOFINAJENLK_OFFSET))(this, KIIBMJHNODP, PHHDCIKMJBO);
	}
};
