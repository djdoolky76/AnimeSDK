#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CPNDDDCMFJI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CPNDDDCMFJI_GLHEHPOAJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x20A6B280)

inline static constexpr unsigned int CPNDDDCMFJI_GLHEHPOAJMI_TypeDefinitionIndex = 99174;

class CPNDDDCMFJI_GLHEHPOAJMI : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* JGNPCKOJIJI; // 0x10
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* PBEOMMLGCBL; // 0x18
	::CPNDDDCMFJI* FNBOEMNMCMG; // 0x20
	::System::Int32 PHICBNDCDJH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNDDDCMFJI_GLHEHPOAJMI__CTOR_OFFSET))(this);
	}
};
