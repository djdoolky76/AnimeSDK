#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGDHCHHCBJK_PLAIMAOCPON_DCFLNBJAOND_OFFSET UNITYSDK_OFFSET(0x1699E000)
#define IGDHCHHCBJK_PLAIMAOCPON__CTOR_OFFSET UNITYSDK_OFFSET(0x1699DFF0)

inline static constexpr unsigned int IGDHCHHCBJK_PLAIMAOCPON_TypeDefinitionIndex = 51096;

class IGDHCHHCBJK_PLAIMAOCPON : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MPALPLFNOEL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_PLAIMAOCPON__CTOR_OFFSET))(this);
	}

	::System::Boolean DCFLNBJAOND(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean> CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_PLAIMAOCPON_DCFLNBJAOND_OFFSET))(this, CLNKAKKJGIA);
	}
};
