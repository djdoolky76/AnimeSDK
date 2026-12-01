#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define PAEELJFEAJJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165DAAB0)
#define PAEELJFEAJJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165DB2B0)
#define PAEELJFEAJJ_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x165DACD0)
#define PAEELJFEAJJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165DAC60)
#define PAEELJFEAJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165DB150)

inline static constexpr unsigned int PAEELJFEAJJ_TypeDefinitionIndex = 89680;

class PAEELJFEAJJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* DACGHOMGDJJ; // 0x28
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x30
	::PALBHFKANAL_1<::System::Int32>* NOAPAIPPCEL; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEELJFEAJJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEELJFEAJJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PAEELJFEAJJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PAEELJFEAJJ_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEELJFEAJJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
