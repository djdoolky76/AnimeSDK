#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKRUNTIME_A170B9C0CF1CAC7B__CTOR_OFFSET UNITYSDK_OFFSET(0x8CDCC30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_A170B9C0CF1CAC7B_TypeDefinitionIndex = 20902;

	class FishTankRuntime_A170B9C0CF1CAC7B : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* B89DFAC925FD7ABA; // 0x10
		::System::String* F587995595C81441; // 0x18
		::System::String* AA16BA02F740B063; // 0x20
		::System::Single F1FFC36DDAA8A234; // 0x28
		::System::Single AEE105103F2DC634; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_A170B9C0CF1CAC7B__CTOR_OFFSET))(this);
		}
	};
}
