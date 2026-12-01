#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class PAKIGLJBHDI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define NLIHOEHICEJ_DGHJGFCCIAF_MCGAMMPPFKL_OFFSET UNITYSDK_OFFSET(0x12A2A6C0)
#define NLIHOEHICEJ_DGHJGFCCIAF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x12A2A5C0)
#define NLIHOEHICEJ_DGHJGFCCIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2A6B0)

inline static constexpr unsigned int NLIHOEHICEJ_DGHJGFCCIAF_TypeDefinitionIndex = 39388;

class NLIHOEHICEJ_DGHJGFCCIAF : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::PAKIGLJBHDI*>*>* AANHNEIIHJB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DGHJGFCCIAF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DGHJGFCCIAF_ONCREATEPROPERTY_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::PAKIGLJBHDI*>*>* MCGAMMPPFKL()
	{
		return ((::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::PAKIGLJBHDI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_DGHJGFCCIAF_MCGAMMPPFKL_OFFSET))(this);
	}
};
