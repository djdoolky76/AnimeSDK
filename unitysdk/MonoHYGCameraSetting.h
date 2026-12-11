#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System { class String; }

#define MONOHYGCAMERASETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xB7DF870)

inline static constexpr unsigned int MonoHYGCameraSetting_TypeDefinitionIndex = 8937;

class MonoHYGCameraSetting : public ::System::Object
{
public:
	::System::String* stateName; // 0x10
	::Cinemachine::CinemachineVirtualCamera* vcam; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHYGCAMERASETTING__CTOR_OFFSET))(this);
	}
};
