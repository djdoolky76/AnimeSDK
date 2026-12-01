#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NHNEJMNBODM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14FF58A0)
#define NHNEJMNBODM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14FF5CB0)
#define NHNEJMNBODM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14FF5980)
#define NHNEJMNBODM_MBGMHOHCPOJ_OFFSET UNITYSDK_OFFSET(0x14FF5A30)
#define NHNEJMNBODM__CTOR_OFFSET UNITYSDK_OFFSET(0x14FF5BC0)

inline static constexpr unsigned int NHNEJMNBODM_TypeDefinitionIndex = 74666;

class NHNEJMNBODM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::KELKHOPINGK_1<::System::String*>* FFMFDFDGFND; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNEJMNBODM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNEJMNBODM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHNEJMNBODM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::String* MBGMHOHCPOJ(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::String*(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHNEJMNBODM_MBGMHOHCPOJ_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNEJMNBODM_BNAEBGCGAEL_OFFSET))(this);
	}
};
