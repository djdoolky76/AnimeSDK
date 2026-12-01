#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Buff/GameplayEffectModifier.h"
#include "unitysdk/System/Object.h"

class NBKKOGDFLKB;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODMKDJLEFPF_BGKPKAIJHNG_OFFSET UNITYSDK_OFFSET(0x2051EE90)
#define ODMKDJLEFPF_BJPDDNAFKFP_OFFSET UNITYSDK_OFFSET(0x20529FA0)
#define ODMKDJLEFPF_EFMNHNNBANN_OFFSET UNITYSDK_OFFSET(0x20529FB0)
#define ODMKDJLEFPF_EMDKFKFLHGM_OFFSET UNITYSDK_OFFSET(0x20529F80)
#define ODMKDJLEFPF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x2051B790)
#define ODMKDJLEFPF_GFJCOHNFNEM_OFFSET UNITYSDK_OFFSET(0x20529F70)
#define ODMKDJLEFPF_NNJIDPHMKJG_OFFSET UNITYSDK_OFFSET(0x2051EAB0)
#define ODMKDJLEFPF__CTOR_OFFSET UNITYSDK_OFFSET(0x20529F60)

inline static constexpr unsigned int ODMKDJLEFPF_TypeDefinitionIndex = 19335;

class ODMKDJLEFPF : public ::System::Object
{
public:
	::Foundation::Buff::GameplayEffectModifier _KGJIODOJPDG_k__BackingField; // 0x10
	::NBKKOGDFLKB* _AGJLKNDOFNO_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKDJLEFPF__CTOR_OFFSET))(this);
	}

	::System::Void GFJCOHNFNEM(::NBKKOGDFLKB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NBKKOGDFLKB*))((::PBYTE)hIl2Cpp + ODMKDJLEFPF_GFJCOHNFNEM_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::Buff::GameplayEffectModifier EMDKFKFLHGM()
	{
		return ((::Foundation::Buff::GameplayEffectModifier(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKDJLEFPF_EMDKFKFLHGM_OFFSET))(this);
	}

	::NBKKOGDFLKB* BJPDDNAFKFP()
	{
		return ((::NBKKOGDFLKB*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKDJLEFPF_BJPDDNAFKFP_OFFSET))(this);
	}

	static ::ODMKDJLEFPF* FMPEKGHEDAM(::NBKKOGDFLKB* MLECCMEGHOD, ::Foundation::Buff::GameplayEffectModifier EPKNPIABJKN)
	{
		return ((::ODMKDJLEFPF*(*)(::NBKKOGDFLKB*, ::Foundation::Buff::GameplayEffectModifier))((::PBYTE)hIl2Cpp + ODMKDJLEFPF_FMPEKGHEDAM_OFFSET))(MLECCMEGHOD, EPKNPIABJKN);
	}

	static ::System::Void BGKPKAIJHNG(::System::Collections::Generic::List_1<::ODMKDJLEFPF*>* CLEDNDHAKBB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::ODMKDJLEFPF*>*))((::PBYTE)hIl2Cpp + ODMKDJLEFPF_BGKPKAIJHNG_OFFSET))(CLEDNDHAKBB);
	}

	::System::Void EFMNHNNBANN(::Foundation::Buff::GameplayEffectModifier HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Buff::GameplayEffectModifier))((::PBYTE)hIl2Cpp + ODMKDJLEFPF_EFMNHNNBANN_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::List_1<::ODMKDJLEFPF*>* NNJIDPHMKJG(::System::Collections::Generic::IReadOnlyList_1<::Foundation::Buff::GameplayEffectModifier>* LPEFNAALALB, ::NBKKOGDFLKB* MLECCMEGHOD)
	{
		return ((::System::Collections::Generic::List_1<::ODMKDJLEFPF*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::Foundation::Buff::GameplayEffectModifier>*, ::NBKKOGDFLKB*))((::PBYTE)hIl2Cpp + ODMKDJLEFPF_NNJIDPHMKJG_OFFSET))(LPEFNAALALB, MLECCMEGHOD);
	}
};
