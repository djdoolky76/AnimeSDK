#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOEXCLUSIVEPROPERTYBULLETSHELL_AWAKE_OFFSET UNITYSDK_OFFSET(0x12AB9120)
#define MOLEMOLE_MONOEXCLUSIVEPROPERTYBULLETSHELL_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x12AB9210)
#define MOLEMOLE_MONOEXCLUSIVEPROPERTYBULLETSHELL__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB9340)

namespace MoleMole
{
	inline static constexpr unsigned int MonoExclusivePropertyBulletShell_TypeDefinitionIndex = 45834;

	class MonoExclusivePropertyBulletShell : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* AEMBIKGIOMG; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEXCLUSIVEPROPERTYBULLETSHELL__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEXCLUSIVEPROPERTYBULLETSHELL_AWAKE_OFFSET))(this);
		}

		::System::Void RefreshView(::System::Single LPOKCHPHKIK, ::System::Single IJNCBPPLLBB, ::MoleMole::Battle::Entity* BLCJIDCNOJE, ::System::Boolean KJPNAAFOJIC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEXCLUSIVEPROPERTYBULLETSHELL_REFRESHVIEW_OFFSET))(this, LPOKCHPHKIK, IJNCBPPLLBB, BLCJIDCNOJE, KJPNAAFOJIC);
		}
	};
}
