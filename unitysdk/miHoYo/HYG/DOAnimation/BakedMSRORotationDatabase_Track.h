#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_TRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB00E4D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int BakedMSRORotationDatabase_Track_TypeDefinitionIndex = 5882;

	class BakedMSRORotationDatabase_Track : public ::System::Object
	{
	public:
		::UnityEngine::HumanBodyBones bone; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Quaternion>* samples; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_BAKEDMSROROTATIONDATABASE_TRACK__CTOR_OFFSET))(this);
		}
	};
}
