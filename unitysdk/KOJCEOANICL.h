#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define KOJCEOANICL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167F1B90)
#define KOJCEOANICL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167F1FD0)
#define KOJCEOANICL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x167F1C70)
#define KOJCEOANICL__CTOR_OFFSET UNITYSDK_OFFSET(0x167F1EE0)

inline static constexpr unsigned int KOJCEOANICL_TypeDefinitionIndex = 82275;

class KOJCEOANICL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* LABEHDADAGD; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NAOLDFJBEND; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJCEOANICL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJCEOANICL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KOJCEOANICL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJCEOANICL_BNAEBGCGAEL_OFFSET))(this);
	}
};
