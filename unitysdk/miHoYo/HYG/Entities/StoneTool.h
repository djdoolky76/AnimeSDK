#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/StoneColor.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_STONETOOL_ACTIVE_OFFSET UNITYSDK_OFFSET(0xC4DA430)
#define MIHOYO_HYG_ENTITIES_STONETOOL_CRASH_OFFSET UNITYSDK_OFFSET(0xC4DA940)
#define MIHOYO_HYG_ENTITIES_STONETOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC4DAB90)
#define MIHOYO_HYG_ENTITIES_STONETOOL_START_OFFSET UNITYSDK_OFFSET(0xC4DA7B0)
#define MIHOYO_HYG_ENTITIES_STONETOOL__ACTIVE_B__8_0_OFFSET UNITYSDK_OFFSET(0xC4DA8F0)
#define MIHOYO_HYG_ENTITIES_STONETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC4DAB70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StoneTool_TypeDefinitionIndex = 13149;

	class StoneTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* animaRoot; // 0x20
		::UnityEngine::Transform* subRoot; // 0x28
		::UnityEngine::Transform* meshRoot; // 0x30
		::UnityEngine::Transform* effect; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StoneColor>* colors; // 0x40
		::UnityEngine::Animation* _animation; // 0x48
		::System::Int32 _curTimer; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL__CTOR_OFFSET))(this);
		}

		::System::Void Active(::UnityEngine::Vector3 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL_ACTIVE_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL_START_OFFSET))(this);
		}

		::System::Void _Active_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL__ACTIVE_B__8_0_OFFSET))(this);
		}

		::System::Void Crash(::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL_CRASH_OFFSET))(this, AC076349D84DE1D2);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL_ONDESTROY_OFFSET))(this);
		}
	};
}
