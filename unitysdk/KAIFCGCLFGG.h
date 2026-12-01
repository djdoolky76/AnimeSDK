#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AILCMFHLLCP.h"

class AIHNFMHPOJL;
class NOCPOKKILPC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KAIFCGCLFGG_ADBDAOPNFGK_OFFSET UNITYSDK_OFFSET(0xFF02540)
#define KAIFCGCLFGG_FINALIZE_OFFSET UNITYSDK_OFFSET(0xFF023B0)
#define KAIFCGCLFGG_GNGIIAKKGPD_OFFSET UNITYSDK_OFFSET(0xFF02550)
#define KAIFCGCLFGG_HKLMJFOCLEP_OFFSET UNITYSDK_OFFSET(0xFF02470)
#define KAIFCGCLFGG_HPOAHHEDKII_OFFSET UNITYSDK_OFFSET(0xFF02530)
#define KAIFCGCLFGG__CTOR_OFFSET UNITYSDK_OFFSET(0xFF02340)

inline static constexpr unsigned int KAIFCGCLFGG_TypeDefinitionIndex = 74914;

class KAIFCGCLFGG : public ::AILCMFHLLCP
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* _NEFMPJMNJBB_k__BackingField; // 0x40

	::System::Void _ctor(::NOCPOKKILPC* HBJOMBHDEDL, ::AIHNFMHPOJL* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::NOCPOKKILPC*, ::AIHNFMHPOJL*))((::PBYTE)hIl2Cpp + KAIFCGCLFGG__CTOR_OFFSET))(this, HBJOMBHDEDL, HFPALBLPPOO);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFCGCLFGG_FINALIZE_OFFSET))(this);
	}

	::System::Void HKLMJFOCLEP(::System::Boolean CKKJNEFACOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KAIFCGCLFGG_HKLMJFOCLEP_OFFSET))(this, CKKJNEFACOC);
	}

	::System::Void HPOAHHEDKII(::System::Collections::Generic::List_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KAIFCGCLFGG_HPOAHHEDKII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ADBDAOPNFGK(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KAIFCGCLFGG_ADBDAOPNFGK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GNGIIAKKGPD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFCGCLFGG_GNGIIAKKGPD_OFFSET))(this);
	}
};
