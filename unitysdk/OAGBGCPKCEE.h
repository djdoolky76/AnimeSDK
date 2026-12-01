#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define OAGBGCPKCEE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1291A2C0)
#define OAGBGCPKCEE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1291AB40)
#define OAGBGCPKCEE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1291A410)
#define OAGBGCPKCEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1291A9B0)

inline static constexpr unsigned int OAGBGCPKCEE_TypeDefinitionIndex = 94669;

class OAGBGCPKCEE : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x28
	::NAKBMNEBOEM* HIMIOMGHOAF; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGBGCPKCEE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGBGCPKCEE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OAGBGCPKCEE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGBGCPKCEE_BNAEBGCGAEL_OFFSET))(this);
	}
};
