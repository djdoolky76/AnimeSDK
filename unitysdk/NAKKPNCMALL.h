#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGAJKDFPLE.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/OKMAGKLNPFH.h"

namespace System { template <typename T> class Action_1; }

#define NAKKPNCMALL_CMMEAIPABDK_OFFSET UNITYSDK_OFFSET(0x193BFBA0)
#define NAKKPNCMALL_DEELMMIGMII_OFFSET UNITYSDK_OFFSET(0x193BFB60)
#define NAKKPNCMALL_EFIGLGGEAMM_OFFSET UNITYSDK_OFFSET(0x193BFB10)
#define NAKKPNCMALL_KJNMAHJGCKD_OFFSET UNITYSDK_OFFSET(0x193C0090)
#define NAKKPNCMALL_LAAEJIHBNEC_OFFSET UNITYSDK_OFFSET(0x193C00F0)
#define NAKKPNCMALL_PFDFPCIAACH_OFFSET UNITYSDK_OFFSET(0x193C00A0)
#define NAKKPNCMALL__CTOR_OFFSET UNITYSDK_OFFSET(0x193BFB00)

inline static constexpr unsigned int NAKKPNCMALL_TypeDefinitionIndex = 52865;

class NAKKPNCMALL : public ::MNAGDKLJNFF
{
public:
	::System::Int32 EPECHGAMGGA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKKPNCMALL__CTOR_OFFSET))(this);
	}

	::System::Boolean EFIGLGGEAMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKKPNCMALL_EFIGLGGEAMM_OFFSET))(this);
	}

	::System::Int32 DEELMMIGMII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKKPNCMALL_DEELMMIGMII_OFFSET))(this);
	}

	::System::Void CMMEAIPABDK(::System::Int32 MMINCMDBAIP, ::System::Int32 KFIEEOAGFOJ, ::LOBEPGDFLLE GDGOMKNFCAB, ::System::Action_1<::AOGAJKDFPLE>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::LOBEPGDFLLE, ::System::Action_1<::AOGAJKDFPLE>*))((::PBYTE)hIl2Cpp + NAKKPNCMALL_CMMEAIPABDK_OFFSET))(this, MMINCMDBAIP, KFIEEOAGFOJ, GDGOMKNFCAB, FBOBPCBMJCP);
	}

	::System::Boolean KJNMAHJGCKD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKKPNCMALL_KJNMAHJGCKD_OFFSET))(this);
	}

	::System::Void PFDFPCIAACH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKKPNCMALL_PFDFPCIAACH_OFFSET))(this);
	}

	::System::Void LAAEJIHBNEC(::OKMAGKLNPFH ECGJLIKEBJH, ::System::Boolean KDJKMAEFEGD)
	{
		return ((::System::Void(*)(::PVOID, ::OKMAGKLNPFH, ::System::Boolean))((::PBYTE)hIl2Cpp + NAKKPNCMALL_LAAEJIHBNEC_OFFSET))(this, ECGJLIKEBJH, KDJKMAEFEGD);
	}
};
