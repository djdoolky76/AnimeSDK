#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DNMEPNIJCPE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AC513E0)
#define DNMEPNIJCPE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AC51900)
#define DNMEPNIJCPE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AC51530)
#define DNMEPNIJCPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC517D0)

inline static constexpr unsigned int DNMEPNIJCPE_TypeDefinitionIndex = 66958;

class DNMEPNIJCPE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* ACDHFLMDANN; // 0x28
	::PALBHFKANAL_1<::System::String*>* JNHJKHGGGDO; // 0x30
	::KELKHOPINGK_1<::System::Int32>* OLDHPDLOEAF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMEPNIJCPE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMEPNIJCPE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DNMEPNIJCPE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMEPNIJCPE_BNAEBGCGAEL_OFFSET))(this);
	}
};
