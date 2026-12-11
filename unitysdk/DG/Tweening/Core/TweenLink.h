#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/LinkBehaviour.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define DG_TWEENING_CORE_TWEENLINK__CTOR_OFFSET UNITYSDK_OFFSET(0xD985610)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int TweenLink_TypeDefinitionIndex = 58506;

	class TweenLink : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* target; // 0x10
		::DG::Tweening::LinkBehaviour behaviour; // 0x18
		::System::Boolean lastSeenActive; // 0x1C

		::System::Void _ctor(::UnityEngine::GameObject* A729875DF9D84702, ::DG::Tweening::LinkBehaviour F1970784717457B3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::DG::Tweening::LinkBehaviour))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_TWEENLINK__CTOR_OFFSET))(this, A729875DF9D84702, F1970784717457B3);
		}
	};
}
