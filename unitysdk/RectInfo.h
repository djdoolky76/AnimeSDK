#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define RECTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD1AE2B0)

inline static constexpr unsigned int RectInfo_TypeDefinitionIndex = 17538;

class RectInfo : public ::System::Object
{
public:
	::System::Boolean isShow; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 pos; // 0x14
	::UnityEngine::Vector2 size; // 0x20
	::UnityEngine::Vector2 min; // 0x28
	::UnityEngine::Vector2 max; // 0x30
	::UnityEngine::Vector2 pivot; // 0x38
	::UnityEngine::Vector3 rotation; // 0x40
	::UnityEngine::Vector3 scale; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RECTINFO__CTOR_OFFSET))(this);
	}
};
