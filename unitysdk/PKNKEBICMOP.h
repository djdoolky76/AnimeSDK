#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define PKNKEBICMOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CAE0BF0)
#define PKNKEBICMOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CAE1090)
#define PKNKEBICMOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CAE0CD0)
#define PKNKEBICMOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE0FA0)

inline static constexpr unsigned int PKNKEBICMOP_TypeDefinitionIndex = 95883;

class PKNKEBICMOP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* CAJBOHPHCME; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNKEBICMOP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNKEBICMOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PKNKEBICMOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNKEBICMOP_BNAEBGCGAEL_OFFSET))(this);
	}
};
