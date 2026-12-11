#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Avatar; }

#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_RECORD_TRYSAMPLE_OFFSET UNITYSDK_OFFSET(0xB00E4E0)
#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_RECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xB00E7E0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int BakedMSRORotationDatabase_Record_TypeDefinitionIndex = 5883;

	class BakedMSRORotationDatabase_Record : public ::System::Object
	{
	public:
		::UnityEngine::AnimationClip* clip; // 0x10
		::UnityEngine::Avatar* avatar; // 0x18
		::System::Single duration; // 0x20
		::System::Single sampleRate; // 0x24
		::System::Boolean isLooping; // 0x28
		::System::Byte _padding0[0x7];
		::Il2CppArray<::System::Object*>* tracks; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_RECORD__CTOR_OFFSET))(this);
		}

		::System::Boolean TrySample(::UnityEngine::HumanBodyBones B9CA53C7F218864B, ::System::Single E593720934ACDA9A, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::HumanBodyBones, ::System::Single, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_RECORD_TRYSAMPLE_OFFSET))(this, B9CA53C7F218864B, E593720934ACDA9A, B2FCE2F5AE4B192B);
		}
	};
}
