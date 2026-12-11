#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define BF833F0DABA49BB8_EB56F36F57A2C625__CTOR_OFFSET UNITYSDK_OFFSET(0xA5304A0)

inline static constexpr unsigned int BF833F0DABA49BB8_EB56F36F57A2C625_TypeDefinitionIndex = 25218;

class BF833F0DABA49BB8_EB56F36F57A2C625 : public ::System::Object
{
public:
	::UnityEngine::Texture* F932F1921A5815E1; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>* F138C195D381328F; // 0x18
	::System::String* BCE023C2063690CF; // 0x20
	::System::Object* F4B6F80C5BA7AE4C; // 0x28
	::System::Boolean A72EE1CC0EAE87A3; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF833F0DABA49BB8_EB56F36F57A2C625__CTOR_OFFSET))(this);
	}
};
