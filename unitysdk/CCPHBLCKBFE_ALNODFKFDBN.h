#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADGHLBCPGDH;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CCPHBLCKBFE_ALNODFKFDBN_FHAKPPEMNCG_OFFSET UNITYSDK_OFFSET(0x15431F80)
#define CCPHBLCKBFE_ALNODFKFDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x15431F70)

inline static constexpr unsigned int CCPHBLCKBFE_ALNODFKFDBN_TypeDefinitionIndex = 54083;

class CCPHBLCKBFE_ALNODFKFDBN : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* EIHKMJKDAOF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPHBLCKBFE_ALNODFKFDBN__CTOR_OFFSET))(this);
	}

	::System::Boolean FHAKPPEMNCG(::ADGHLBCPGDH* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::ADGHLBCPGDH*))((::PBYTE)hIl2Cpp + CCPHBLCKBFE_ALNODFKFDBN_FHAKPPEMNCG_OFFSET))(this, PHHDCIKMJBO);
	}
};
