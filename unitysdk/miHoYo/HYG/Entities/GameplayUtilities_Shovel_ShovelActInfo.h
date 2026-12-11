#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/ShovelActionType.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"

namespace miHoYo::HYG::Entities { class GameplayUtilities_Shovel_BounceData; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_Shovel_ShovelAtom; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELACTINFO_GETORCREATEBOUNCEDATA_OFFSET UNITYSDK_OFFSET(0x9B52DE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELACTINFO_RESET_OFFSET UNITYSDK_OFFSET(0x9B526E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELACTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9B676A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel_ShovelActInfo_TypeDefinitionIndex = 22292;

	class GameplayUtilities_Shovel_ShovelActInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom* atom; // 0x10
		::miHoYo::HYG::Entities::GameplayUtilities_Shovel_BounceData* bounceData; // 0x18
		::miHoYo::HYG::Entities::GameplayUtilities_Shovel_BounceData* _cachedBounceData; // 0x20
		::UnityEngine::Vector3 avatarTargetPos; // 0x28
		::System::UInt32 digTargetPlaneId; // 0x34
		::UnityEngine::Vector3 targetCellCenterPos; // 0x38
		::miHoYo::HYG::Entities::ShovelActionType actionType; // 0x44
		::UnityEngine::Quaternion avatarTargetRot; // 0x48
		::System::UInt64 targetGuid; // 0x58
		::System::Nullable_1<::System::UInt64> digTargetPlaneEntityGuid; // 0x60
		::System::Byte _padding0[0x8];
		::System::UInt64 shovelOutAbleEntityGuid; // 0x70
		::System::Boolean hasSoftInvalid; // 0x78
		::System::Boolean hasTrap; // 0x79
		::System::Boolean somethingOnShovelOutAbleEntity; // 0x7A
		::System::Boolean digableSpace; // 0x7B
		::System::Boolean hasShovelOutAbleEntity; // 0x7C
		::miHoYo::HYG::PlaneSrcType digTargetPlaneSrc; // 0x7D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELACTINFO__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELACTINFO_RESET_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::GameplayUtilities_Shovel_BounceData* GetOrCreateBounceData()
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_Shovel_BounceData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELACTINFO_GETORCREATEBOUNCEDATA_OFFSET))(this);
		}
	};
}
