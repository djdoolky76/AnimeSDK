#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/System/Nullable_1.h"

class KNNCJLEMCJA;
template <typename T> class OFFOKECEPFF_1;

#define AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD_LCLOCCBAHAO_OFFSET UNITYSDK_OFFSET(0x1371DB60)
#define AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD_NMAGLGJKNGI_OFFSET UNITYSDK_OFFSET(0x1371DB50)
#define AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1371DAD0)
#define AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1371DAC0)

inline static constexpr unsigned int AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD_TypeDefinitionIndex = 84537;

class AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>* _BKHFEFDLKMA_k__BackingField; // 0x88

	::System::Void _ctor(::KNNCJLEMCJA* PEDFNMJGOMB)
	{
		return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD__CTOR_OFFSET))(this, PEDFNMJGOMB);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD_ONCREATEPROPERTY_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>* NMAGLGJKNGI()
	{
		return ((::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD_NMAGLGJKNGI_OFFSET))(this);
	}

	::System::Void LCLOCCBAHAO(::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>*))((::PBYTE)hIl2Cpp + AOOCGGEBPKE_BPGGNOHBIIL_OBAGBEENMHD_LCLOCCBAHAO_OFFSET))(this, HNKPIJBBEMN);
	}
};
