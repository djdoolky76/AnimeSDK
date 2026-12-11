#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDC1C01B073A4B0D_ECC6D716314395EC_E63D22904E3FC78E_OFFSET UNITYSDK_OFFSET(0xCA84AC0)
#define EDC1C01B073A4B0D_ECC6D716314395EC__CTOR_OFFSET UNITYSDK_OFFSET(0xCA916D0)

inline static constexpr unsigned int EDC1C01B073A4B0D_ECC6D716314395EC_TypeDefinitionIndex = 1565;

class EDC1C01B073A4B0D_ECC6D716314395EC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* B7D4A17E06A724D1; // 0x10
	::System::UInt64 B09BFB6CF67B0960; // 0x18
	::System::Int32 F181A60924CA4BD9; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_ECC6D716314395EC__CTOR_OFFSET))(this);
	}

	::System::Int32 E63D22904E3FC78E()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_ECC6D716314395EC_E63D22904E3FC78E_OFFSET))(this);
	}
};
