#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define NHBBCNAKAAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17012060)
#define NHBBCNAKAAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x170124D0)
#define NHBBCNAKAAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x170120F0)
#define NHBBCNAKAAO__CTOR_OFFSET UNITYSDK_OFFSET(0x170123F0)

inline static constexpr unsigned int NHBBCNAKAAO_TypeDefinitionIndex = 87444;

class NHBBCNAKAAO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* CDGIHCCOHBA; // 0x28
	::System::Collections::Generic::List_1<::System::Boolean>* JDNIPDIBADP; // 0x30
	::System::Int32 EKOMKEKACHJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBBCNAKAAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBBCNAKAAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHBBCNAKAAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBBCNAKAAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
