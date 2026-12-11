#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Spine { class Animation; }
namespace System { class String; }

#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144D6050)
#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x144D5BF0)

namespace Spine
{
	inline static constexpr unsigned int AnimationStateData_AnimationPair_TypeDefinitionIndex = 58568;

	struct alignas(8) AnimationStateData_AnimationPair
	{
		::Spine::Animation* a1; // 0x10
		::Spine::Animation* a2; // 0x18

		::System::Void _ctor(::Spine::Animation* E542D3CF36DFCF59, ::Spine::Animation* A5DF7EE24B8439FB)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Animation*, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR__CTOR_OFFSET))(this, E542D3CF36DFCF59, A5DF7EE24B8439FB);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_TOSTRING_OFFSET))(this);
		}
	};
}
