#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_REDIRECTROOTMOTIONTOTRANSFORM_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0x61CDAB0)
#define ANIMANCER_REDIRECTROOTMOTIONTOTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x61CDDE0)

namespace Animancer
{
	inline static constexpr unsigned int RedirectRootMotionToTransform_TypeDefinitionIndex = 58123;

	class RedirectRootMotionToTransform
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_REDIRECTROOTMOTIONTOTRANSFORM__CTOR_OFFSET))(this);
		}

		::System::Void OnAnimatorMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_REDIRECTROOTMOTIONTOTRANSFORM_ONANIMATORMOVE_OFFSET))(this);
		}
	};
}
