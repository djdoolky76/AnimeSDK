#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCBOJBFBNLE.h"
#include "unitysdk/LILEHFHEBKI.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EPLFHKBHCOB_BIIAFMFIPLB__CTOR_OFFSET UNITYSDK_OFFSET(0x154DFB00)

inline static constexpr unsigned int EPLFHKBHCOB_BIIAFMFIPLB_TypeDefinitionIndex = 51473;

class EPLFHKBHCOB_BIIAFMFIPLB : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* GJFCIJENJNI; // 0x10
	::Il2CppArray<::System::Int32>* GCNGFMBIBPK; // 0x18
	::System::Collections::Generic::Dictionary_2<::BCBOJBFBNLE, ::System::Decimal>* JOFDJCCKLDA; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt32>* DGKOHJGPPAA; // 0x28
	::LILEHFHEBKI KHLGBBCGAAP; // 0x30
	::System::Int32 AADLDNLKNOO; // 0x34
	::System::Nullable_1<::System::Int32> MOIANBDMFEH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_BIIAFMFIPLB__CTOR_OFFSET))(this);
	}
};
