#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Buff/GameplayEffectModifier.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKPCNNJEKGB_NOGOBNLOHKM__CTOR_OFFSET UNITYSDK_OFFSET(0x16210D80)

inline static constexpr unsigned int EKPCNNJEKGB_NOGOBNLOHKM_TypeDefinitionIndex = 92899;

class EKPCNNJEKGB_NOGOBNLOHKM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MKJJAGECBHA; // 0x10
	::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>* NDLACMDHJOG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPCNNJEKGB_NOGOBNLOHKM__CTOR_OFFSET))(this);
	}
};
