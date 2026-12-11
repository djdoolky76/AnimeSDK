#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/CustomFade.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define ANIMANCER_CUSTOMFADE_DELEGATE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x61D4A40)
#define ANIMANCER_CUSTOMFADE_DELEGATE_CALCULATEWEIGHT_OFFSET UNITYSDK_OFFSET(0x61D5CA0)
#define ANIMANCER_CUSTOMFADE_DELEGATE_RELEASE_OFFSET UNITYSDK_OFFSET(0x61D5CD0)
#define ANIMANCER_CUSTOMFADE_DELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D5D30)

namespace Animancer
{
	inline static constexpr unsigned int CustomFade_Delegate_TypeDefinitionIndex = 58151;

	class CustomFade_Delegate : public ::Animancer::CustomFade
	{
	public:
		::System::Func_2<::System::Single, ::System::Single>* _CalculateWeight; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_DELEGATE__CTOR_OFFSET))(this);
		}

		static ::Animancer::CustomFade_Delegate* Acquire(::System::Func_2<::System::Single, ::System::Single>* F7B233BBFD30D4E5)
		{
			return ((::Animancer::CustomFade_Delegate*(*)(::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_DELEGATE_ACQUIRE_OFFSET))(F7B233BBFD30D4E5);
		}

		::System::Single CalculateWeight(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_DELEGATE_CALCULATEWEIGHT_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_DELEGATE_RELEASE_OFFSET))(this);
		}
	};
}
