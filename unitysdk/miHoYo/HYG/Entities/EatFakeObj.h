#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_EATFAKEOBJ_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB621480)
#define MIHOYO_HYG_ENTITIES_EATFAKEOBJ_RESET_OFFSET UNITYSDK_OFFSET(0xB621640)
#define MIHOYO_HYG_ENTITIES_EATFAKEOBJ_UPDATE_OFFSET UNITYSDK_OFFSET(0xB621540)
#define MIHOYO_HYG_ENTITIES_EATFAKEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xB621810)
#define MIHOYO_HYG_ENTITIES_EATFAKEOBJ__RESET_B__3_0_OFFSET UNITYSDK_OFFSET(0xB621830)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EatFakeObj_TypeDefinitionIndex = 8240;

	class EatFakeObj : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single eatTime; // 0x20
		::UnityEngine::Vector3 difPos; // 0x24
		::System::UInt32 _handle; // 0x30
		::System::Single _timeCount; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EATFAKEOBJ__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EATFAKEOBJ_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EATFAKEOBJ_UPDATE_OFFSET))(this);
		}

		::System::Void Reset(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Int32 F6551991E808B202)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EATFAKEOBJ_RESET_OFFSET))(this, BC540AF61DCC47B7, F6551991E808B202);
		}

		::System::Void _Reset_b__3_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EATFAKEOBJ__RESET_B__3_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
