#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CameraAnimType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define CAMERAANIMCONFIGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD70B80)

inline static constexpr unsigned int CameraAnimConfigData_TypeDefinitionIndex = 10673;

class CameraAnimConfigData : public ::System::Object
{
public:
	::CameraAnimType type; // 0x10
	::System::Single duration; // 0x14
	::UnityEngine::AnimationCurve* animationCurve; // 0x18
	::System::String* desc; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERAANIMCONFIGDATA__CTOR_OFFSET))(this);
	}
};
