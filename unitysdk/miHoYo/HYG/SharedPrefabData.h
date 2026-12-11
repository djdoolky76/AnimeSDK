#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CompanionStarStage.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLand_NPCSphereLandCameraState.h"

class SmartSphereCamera;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class NPCSphereLandBinder; }
namespace miHoYo::HYG { class StageData; }

#define MIHOYO_HYG_SHAREDPREFABDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0x8E6D740)
#define MIHOYO_HYG_SHAREDPREFABDATA_RESETLIGHTS_OFFSET UNITYSDK_OFFSET(0x8E6DBC0)
#define MIHOYO_HYG_SHAREDPREFABDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6D660)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SharedPrefabData_TypeDefinitionIndex = 21572;

	class SharedPrefabData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::SmartSphereCamera*>* cameraConfigLookUp; // 0x10
		::UnityEngine::Transform* prefabRoot; // 0x18
		::System::String* prefabPath; // 0x20
		::miHoYo::HYG::NPCSphereLandBinder* binder; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CompanionStarStage, ::miHoYo::HYG::StageData*>* stageLights; // 0x30
		::System::Boolean stageContentVisible; // 0x38
		::System::Boolean isLoaded; // 0x39
		::System::Boolean cameraInitialized; // 0x3A
		::System::Byte _padding0[0x1];
		::miHoYo::HYG::NPCSphereLand_NPCSphereLandCameraState currentCameraState; // 0x3C
		::System::UInt32 handle; // 0x40
		::miHoYo::HYG::CompanionStarStage currentLightStage; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHAREDPREFABDATA__CTOR_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHAREDPREFABDATA_DESTROY_OFFSET))(this);
		}

		::System::Void ResetLights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHAREDPREFABDATA_RESETLIGHTS_OFFSET))(this);
		}
	};
}
