#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define JNPPGNMGKFH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x182955F0)
#define JNPPGNMGKFH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18295CB0)
#define JNPPGNMGKFH_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x18295500)
#define JNPPGNMGKFH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18295740)
#define JNPPGNMGKFH_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x18295C20)
#define JNPPGNMGKFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18295AF0)

inline static constexpr unsigned int JNPPGNMGKFH_TypeDefinitionIndex = 54549;

class JNPPGNMGKFH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* LDALEFBJDAB; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* JJKEKCDEBBN; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* IAJGILDJJHN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPGNMGKFH__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + JNPPGNMGKFH_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPGNMGKFH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JNPPGNMGKFH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + JNPPGNMGKFH_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPGNMGKFH_BNAEBGCGAEL_OFFSET))(this);
	}
};
