#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define B8BB7931140581EB__CTOR_OFFSET UNITYSDK_OFFSET(0x8A1F380)

inline static constexpr unsigned int B8BB7931140581EB_TypeDefinitionIndex = 20185;

class B8BB7931140581EB : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Transform*>* B40463BE9FE9EDD5; // 0x10
	::UnityEngine::Vector3 A496E560CE9683F0; // 0x18
	::System::Boolean FEC38927639D12EC; // 0x24
	::System::Boolean F6B4EA254D99DEE9; // 0x25

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8BB7931140581EB__CTOR_OFFSET))(this);
	}
};
