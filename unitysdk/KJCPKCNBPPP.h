#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KJCPKCNBPPP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A6E4240)
#define KJCPKCNBPPP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A6E47B0)
#define KJCPKCNBPPP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A6E4320)
#define KJCPKCNBPPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E46C0)

inline static constexpr unsigned int KJCPKCNBPPP_TypeDefinitionIndex = 68764;

class KJCPKCNBPPP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::PALBHFKANAL_1<::System::String*>* GPKAJPCKKGH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJCPKCNBPPP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJCPKCNBPPP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KJCPKCNBPPP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJCPKCNBPPP_BNAEBGCGAEL_OFFSET))(this);
	}
};
