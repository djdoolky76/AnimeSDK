#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JLPNOCPOCPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17888B90)
#define JLPNOCPOCPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17889050)
#define JLPNOCPOCPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17888C20)
#define JLPNOCPOCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17888FB0)

inline static constexpr unsigned int JLPNOCPOCPB_TypeDefinitionIndex = 70001;

class JLPNOCPOCPB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* GLLFFBJLCLH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPNOCPOCPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPNOCPOCPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JLPNOCPOCPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLPNOCPOCPB_BNAEBGCGAEL_OFFSET))(this);
	}
};
