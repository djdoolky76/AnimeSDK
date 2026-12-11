#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define F130CBB82296E884_A63A2A88E689EBE1_OFFSET UNITYSDK_OFFSET(0xC1EB810)

inline static constexpr unsigned int F130CBB82296E884_TypeDefinitionIndex = 11913;

class F130CBB82296E884 : public ::System::Object
{
public:
	static ::System::Boolean A63A2A88E689EBE1(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* AB62B29BB1024848, ::miHoYo::HYG::GameplayTags::GameplayTag A59AFB2851261FA3)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F130CBB82296E884_A63A2A88E689EBE1_OFFSET))(AB62B29BB1024848, A59AFB2851261FA3);
	}
};
