#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_NPCSPHERELANDMARK__CTOR_OFFSET UNITYSDK_OFFSET(0xB021A50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandMark_TypeDefinitionIndex = 5946;

	class NPCSphereLandMark : public ::System::Object
	{
	public:
		::System::UInt32 ID; // 0x10
		::System::UInt32 nextID; // 0x14
		::UnityEngine::Transform* transform; // 0x18
		::System::String* montageName; // 0x20
		::System::Single durationMin; // 0x28
		::System::Single durationMax; // 0x2C
		::System::Boolean shouldLerp; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single lerpTime; // 0x34
		::System::Single lerpBackTime; // 0x38
		::System::Byte _padding1[0x4];
		::UnityEngine::Transform* lerpTarget; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELANDMARK__CTOR_OFFSET))(this);
		}
	};
}
