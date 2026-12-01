#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIFOODJFHAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDBNNKICKFN_CEFOKIENNON_OFFSET UNITYSDK_OFFSET(0x1C189340)
#define PDBNNKICKFN_PCOKAAFIELM_OFFSET UNITYSDK_OFFSET(0x1C189070)
#define PDBNNKICKFN_PFCLKANFDLF_OFFSET UNITYSDK_OFFSET(0x1C188680)
#define PDBNNKICKFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C188670)

inline static constexpr unsigned int PDBNNKICKFN_TypeDefinitionIndex = 60213;

class PDBNNKICKFN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBNNKICKFN__CTOR_OFFSET))(this);
	}

	static ::System::Void PFCLKANFDLF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDBNNKICKFN_PFCLKANFDLF_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::IIFOODJFHAC*>* CEFOKIENNON(::System::Int32 HONJKDKABKC)
	{
		return ((::System::Collections::Generic::List_1<::IIFOODJFHAC*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PDBNNKICKFN_CEFOKIENNON_OFFSET))(HONJKDKABKC);
	}

	static ::System::Collections::Generic::List_1<::IIFOODJFHAC*>* PCOKAAFIELM(::System::String* LPCKMICABJH)
	{
		return ((::System::Collections::Generic::List_1<::IIFOODJFHAC*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + PDBNNKICKFN_PCOKAAFIELM_OFFSET))(LPCKMICABJH);
	}
};
