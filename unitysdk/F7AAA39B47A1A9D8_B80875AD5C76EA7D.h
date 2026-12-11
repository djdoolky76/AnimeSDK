#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define F7AAA39B47A1A9D8_B80875AD5C76EA7D__CTOR_OFFSET UNITYSDK_OFFSET(0xB214260)

inline static constexpr unsigned int F7AAA39B47A1A9D8_B80875AD5C76EA7D_TypeDefinitionIndex = 6704;

class F7AAA39B47A1A9D8_B80875AD5C76EA7D : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* A64455A165712CD9; // 0x10
	::UnityEngine::GameObject* BE688BEEBC74A929; // 0x18
	::UnityEngine::Transform* A903D29ED30602A4; // 0x20
	::System::Boolean A5A62087CBBBC4E5; // 0x28
	::System::Boolean B735036753D91BA4; // 0x29
	::System::Byte _padding0[0x2];
	::System::Single AFD5C6E23FE127FA; // 0x2C
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x30
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B; // 0x40
	::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7AAA39B47A1A9D8_B80875AD5C76EA7D__CTOR_OFFSET))(this);
	}
};
