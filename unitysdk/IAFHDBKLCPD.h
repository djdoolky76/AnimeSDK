#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NHEGMFFOMDN;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IAFHDBKLCPD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C56630)
#define IAFHDBKLCPD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C56A10)
#define IAFHDBKLCPD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C56710)
#define IAFHDBKLCPD__CTOR_OFFSET UNITYSDK_OFFSET(0x13C56960)

inline static constexpr unsigned int IAFHDBKLCPD_TypeDefinitionIndex = 67493;

class IAFHDBKLCPD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::NHEGMFFOMDN* CGBJNGAOGFJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFHDBKLCPD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFHDBKLCPD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IAFHDBKLCPD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFHDBKLCPD_BNAEBGCGAEL_OFFSET))(this);
	}
};
