#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArrayOptions.h"

namespace Animancer { class IAnimancerComponent; }
namespace System { class String; }

#define ANIMANCER_ANIMATEDBOOL_CREATEJOB_OFFSET UNITYSDK_OFFSET(0x61D47F0)
#define ANIMANCER_ANIMATEDBOOL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61D47D0)
#define ANIMANCER_ANIMATEDBOOL__CTOR_2_OFFSET UNITYSDK_OFFSET(0x61D47E0)
#define ANIMANCER_ANIMATEDBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x61D47C0)

namespace Animancer
{
	inline static constexpr unsigned int AnimatedBool_TypeDefinitionIndex = 58146;

	class AnimatedBool
	{
	public:
		::System::Void _ctor(::Animancer::IAnimancerComponent* AC6A9A98B835CDC8, ::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IAnimancerComponent*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDBOOL__CTOR_OFFSET))(this, AC6A9A98B835CDC8, B2CD6F0768FA5797);
		}

		::System::Void _ctor_1(::Animancer::IAnimancerComponent* AC6A9A98B835CDC8, ::System::Int32 A403C3F054161A95, ::Unity::Collections::NativeArrayOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IAnimancerComponent*, ::System::Int32, ::Unity::Collections::NativeArrayOptions))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDBOOL__CTOR_1_OFFSET))(this, AC6A9A98B835CDC8, A403C3F054161A95, ACC27FDF5E202582);
		}

		::System::Void _ctor_2(::Animancer::IAnimancerComponent* AC6A9A98B835CDC8, ::Il2CppArray<::System::String*>* F2D1632C04C67A70)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IAnimancerComponent*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDBOOL__CTOR_2_OFFSET))(this, AC6A9A98B835CDC8, F2D1632C04C67A70);
		}

		::System::Void CreateJob()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDBOOL_CREATEJOB_OFFSET))(this);
		}
	};
}
