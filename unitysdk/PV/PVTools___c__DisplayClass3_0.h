#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PV_PVTOOLS___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB26C100)
#define PV_PVTOOLS___C__DISPLAYCLASS3_0__REPLACEPLAYERGAMEOBJECT_B__0_OFFSET UNITYSDK_OFFSET(0xB2729D0)

namespace PV
{
	inline static constexpr unsigned int PVTools___c__DisplayClass3_0_TypeDefinitionIndex = 6829;

	class PVTools___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* targetObject; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_PVTOOLS___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReplacePlayerGameObject_b__0(::UnityEngine::Transform* A7C0BB273E1F27F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PV_PVTOOLS___C__DISPLAYCLASS3_0__REPLACEPLAYERGAMEOBJECT_B__0_OFFSET))(this, A7C0BB273E1F27F4);
		}
	};
}
