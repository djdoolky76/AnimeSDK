#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EB8038CECDD5CDE1_B44802FBE4CA4609_OFFSET UNITYSDK_OFFSET(0xAF15590)

inline static constexpr unsigned int EB8038CECDD5CDE1_TypeDefinitionIndex = 720;

class EB8038CECDD5CDE1 : public ::System::Object
{
public:
	static ::System::UInt32 B44802FBE4CA4609()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + EB8038CECDD5CDE1_B44802FBE4CA4609_OFFSET))();
	}
};
