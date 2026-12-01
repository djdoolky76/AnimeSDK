#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define AAGMAFDBJIG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x157682C0)
#define AAGMAFDBJIG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15768680)
#define AAGMAFDBJIG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15768350)
#define AAGMAFDBJIG__CTOR_OFFSET UNITYSDK_OFFSET(0x157685E0)

inline static constexpr unsigned int AAGMAFDBJIG_TypeDefinitionIndex = 53868;

class AAGMAFDBJIG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* NOCEDKDBBPE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAGMAFDBJIG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAGMAFDBJIG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AAGMAFDBJIG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAGMAFDBJIG_BNAEBGCGAEL_OFFSET))(this);
	}
};
