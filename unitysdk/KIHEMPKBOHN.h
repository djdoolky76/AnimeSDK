#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
template <typename T> class PALBHFKANAL_1;

#define KIHEMPKBOHN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x10BAD7B0)
#define KIHEMPKBOHN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10BADA40)
#define KIHEMPKBOHN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10BAD890)
#define KIHEMPKBOHN__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAD9A0)

inline static constexpr unsigned int KIHEMPKBOHN_TypeDefinitionIndex = 64508;

class KIHEMPKBOHN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* HNFNOEFACGG; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHEMPKBOHN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHEMPKBOHN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KIHEMPKBOHN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHEMPKBOHN_BNAEBGCGAEL_OFFSET))(this);
	}
};
