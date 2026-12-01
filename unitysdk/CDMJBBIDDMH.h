#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MFMEHAAKCHF;
template <typename T> class PALBHFKANAL_1;

#define CDMJBBIDDMH_AOKOJJFNFIK_OFFSET UNITYSDK_OFFSET(0x12C1E100)
#define CDMJBBIDDMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12C1DEB0)
#define CDMJBBIDDMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12C1E3E0)
#define CDMJBBIDDMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12C1DF40)
#define CDMJBBIDDMH_OIKMDOJCPJL_OFFSET UNITYSDK_OFFSET(0x12C1DFB0)
#define CDMJBBIDDMH__CTOR_OFFSET UNITYSDK_OFFSET(0x12C1E060)

inline static constexpr unsigned int CDMJBBIDDMH_TypeDefinitionIndex = 85144;

class CDMJBBIDDMH : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* OLAMCNDLFDE; // 0x0
	::PALBHFKANAL_1<::System::Boolean>* JOKAMPAPEIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMJBBIDDMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMJBBIDDMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CDMJBBIDDMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void OIKMDOJCPJL(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CDMJBBIDDMH_OIKMDOJCPJL_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMJBBIDDMH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean AOKOJJFNFIK(::EFMNFHEMMBN& AADBGMDGJPB, ::MFMEHAAKCHF*& KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&, ::MFMEHAAKCHF*&))((::PBYTE)hIl2Cpp + CDMJBBIDDMH_AOKOJJFNFIK_OFFSET))(this, AADBGMDGJPB, KDGLIEKCDJB);
	}
};
