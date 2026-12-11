#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SPINE_TEXTUREREGION__CTOR_OFFSET UNITYSDK_OFFSET(0x144C5640)

namespace Spine
{
	inline static constexpr unsigned int TextureRegion_TypeDefinitionIndex = 58531;

	class TextureRegion : public ::System::Object
	{
	public:
		::System::Single v; // 0x10
		::System::Single v2; // 0x14
		::System::Single u2; // 0x18
		::System::Int32 width; // 0x1C
		::System::Single u; // 0x20
		::System::Int32 height; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TEXTUREREGION__CTOR_OFFSET))(this);
		}
	};
}
