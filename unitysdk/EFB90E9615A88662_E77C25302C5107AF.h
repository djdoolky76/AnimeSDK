#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HYGAvatarBlendShapeHandle.h"

namespace System { class String; }

#define EFB90E9615A88662_E77C25302C5107AF__CTOR_OFFSET UNITYSDK_OFFSET(0xD26A160)

inline static constexpr unsigned int EFB90E9615A88662_E77C25302C5107AF_TypeDefinitionIndex = 17770;

class EFB90E9615A88662_E77C25302C5107AF : public ::System::Object
{
public:
	::System::String* AA73BBB16E2A915B; // 0x10
	::System::Int32 E2EB93298F08D072; // 0x18
	::System::Single FAE60C6568FC8FB8; // 0x1C
	::System::UInt32 B8724F31C195796A; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::HYGAvatarBlendShapeHandle A9B2E174E6F9C4B9; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFB90E9615A88662_E77C25302C5107AF__CTOR_OFFSET))(this);
	}
};
