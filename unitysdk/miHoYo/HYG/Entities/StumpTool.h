#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_STUMPTOOL_PLAYANIMA_OFFSET UNITYSDK_OFFSET(0xA025AD0)
#define MIHOYO_HYG_ENTITIES_STUMPTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA025CA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StumpTool_TypeDefinitionIndex = 23716;

	class StumpTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animation* anima; // 0x20
		::UnityEngine::Transform* meshRoot; // 0x28
		::UnityEngine::Transform* meshParent; // 0x30
		::UnityEngine::Transform* animaRoot; // 0x38
		::UnityEngine::Vector3 particleScale; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STUMPTOOL__CTOR_OFFSET))(this);
		}

		::System::Void PlayAnima(::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STUMPTOOL_PLAYANIMA_OFFSET))(this, BCE7ABB9696C7107, AC076349D84DE1D2);
		}
	};
}
