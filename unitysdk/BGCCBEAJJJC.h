#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGCCBEAJJJC__CTOR_OFFSET UNITYSDK_OFFSET(0x20A68FA0)

inline static constexpr unsigned int BGCCBEAJJJC_TypeDefinitionIndex = 99281;

class BGCCBEAJJJC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* LNOLBJBPPOP; // 0x10
	::System::Int32 EPAADKNLJAB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCCBEAJJJC__CTOR_OFFSET))(this);
	}
};
