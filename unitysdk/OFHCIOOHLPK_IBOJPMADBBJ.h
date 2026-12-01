#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define OFHCIOOHLPK_IBOJPMADBBJ_HNKBEBKECPB_OFFSET UNITYSDK_OFFSET(0x11F85570)
#define OFHCIOOHLPK_IBOJPMADBBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11F85560)

inline static constexpr unsigned int OFHCIOOHLPK_IBOJPMADBBJ_TypeDefinitionIndex = 41892;

class OFHCIOOHLPK_IBOJPMADBBJ : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* KECDAHCJIAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHCIOOHLPK_IBOJPMADBBJ__CTOR_OFFSET))(this);
	}

	::System::Void HNKBEBKECPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHCIOOHLPK_IBOJPMADBBJ_HNKBEBKECPB_OFFSET))(this);
	}
};
