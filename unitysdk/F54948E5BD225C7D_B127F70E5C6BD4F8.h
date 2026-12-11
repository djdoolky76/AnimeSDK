#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }

#define F54948E5BD225C7D_B127F70E5C6BD4F8__CTOR_OFFSET UNITYSDK_OFFSET(0xB71C3E0)

inline static constexpr unsigned int F54948E5BD225C7D_B127F70E5C6BD4F8_TypeDefinitionIndex = 8559;

class F54948E5BD225C7D_B127F70E5C6BD4F8 : public ::System::Object
{
public:
	::UnityEngine::MiHoYoLodMeshGroup* EFBCA90E8235852D; // 0x10
	::UnityEngine::GameObject* A6C520696E9CD4EF; // 0x18
	::UnityEngine::MeshRenderer* BD96C80E1EB96373; // 0x20
	::System::Int32 A517722200F4DAB4; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F54948E5BD225C7D_B127F70E5C6BD4F8__CTOR_OFFSET))(this);
	}
};
