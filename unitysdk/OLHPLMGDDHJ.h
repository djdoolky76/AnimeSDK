#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIAbyssMapIconBaseController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define OLHPLMGDDHJ_IJJFBIMIPBJ_OFFSET UNITYSDK_OFFSET(0x17B43B90)
#define OLHPLMGDDHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17B43B80)

inline static constexpr unsigned int OLHPLMGDDHJ_TypeDefinitionIndex = 43517;

class OLHPLMGDDHJ : public ::System::Object
{
public:
	::UnityEngine::GameObject* OAJJGKPNIJC; // 0x10
	::MoleMole::UIAbyssMapIconBaseController* OCFHGDIICNL; // 0x18
	::MoleMole::Vector2Int CANDBEOIOBA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPLMGDDHJ__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* IJJFBIMIPBJ()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHPLMGDDHJ_IJJFBIMIPBJ_OFFSET))(this);
	}
};
