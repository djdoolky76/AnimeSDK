#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLAEIBAGBLO_MIKGHCMLFGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBD800)

inline static constexpr unsigned int MLAEIBAGBLO_MIKGHCMLFGK_TypeDefinitionIndex = 93334;

class MLAEIBAGBLO_MIKGHCMLFGK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LOKLLNGOLCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAEIBAGBLO_MIKGHCMLFGK__CTOR_OFFSET))(this);
	}
};
