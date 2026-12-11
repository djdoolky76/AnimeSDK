#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_SEQUENCEANIMATION_SEQUENCETEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA8AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SequenceAnimation_SequenceTexture_TypeDefinitionIndex = 23273;

	class SequenceAnimation_SequenceTexture : public ::System::Object
	{
	public:
		::System::String* path; // 0x10
		::System::Int32 columns; // 0x18
		::System::Int32 rows; // 0x1C
		::System::Int32 frameCount; // 0x20
		::System::UInt32 handle; // 0x24
		::UnityEngine::Texture* texture; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEQUENCEANIMATION_SEQUENCETEXTURE__CTOR_OFFSET))(this);
		}
	};
}
