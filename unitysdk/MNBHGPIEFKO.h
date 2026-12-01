#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MNBHGPIEFKO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15EC8930)
#define MNBHGPIEFKO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15EC8FD0)
#define MNBHGPIEFKO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15EC8A70)
#define MNBHGPIEFKO__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC8EB0)

inline static constexpr unsigned int MNBHGPIEFKO_TypeDefinitionIndex = 65840;

class MNBHGPIEFKO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::String*>* JPAOMIDEGCN; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBHGPIEFKO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBHGPIEFKO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNBHGPIEFKO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBHGPIEFKO_BNAEBGCGAEL_OFFSET))(this);
	}
};
