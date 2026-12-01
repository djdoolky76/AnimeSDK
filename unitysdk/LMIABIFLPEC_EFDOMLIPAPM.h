#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NJEEKEILJIG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMIABIFLPEC_EFDOMLIPAPM_FKIHBHGBFHL_OFFSET UNITYSDK_OFFSET(0x17C4B720)
#define LMIABIFLPEC_EFDOMLIPAPM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C4B690)

inline static constexpr unsigned int LMIABIFLPEC_EFDOMLIPAPM_TypeDefinitionIndex = 15328;

class LMIABIFLPEC_EFDOMLIPAPM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Byte, ::NJEEKEILJIG*>* _DNNKMFJOMLE_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_EFDOMLIPAPM__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Byte, ::NJEEKEILJIG*>* FKIHBHGBFHL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Byte, ::NJEEKEILJIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_EFDOMLIPAPM_FKIHBHGBFHL_OFFSET))(this);
	}
};
