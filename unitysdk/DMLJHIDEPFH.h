#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMGAHHELAA.h"
#include "unitysdk/GBMOICIHOAD.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DMLJHIDEPFH_CFBAAIEEBHD_OFFSET UNITYSDK_OFFSET(0x16D03DE0)
#define DMLJHIDEPFH__CTOR_OFFSET UNITYSDK_OFFSET(0x16D03CD0)

inline static constexpr unsigned int DMLJHIDEPFH_TypeDefinitionIndex = 14717;

class DMLJHIDEPFH : public ::HJMGAHHELAA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* _OOPNFOHIMCJ_k__BackingField; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MMIOPDOMNNL; // 0x88

	::System::Void _ctor(::GBMOICIHOAD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GBMOICIHOAD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DMLJHIDEPFH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* CFBAAIEEBHD()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLJHIDEPFH_CFBAAIEEBHD_OFFSET))(this);
	}
};
