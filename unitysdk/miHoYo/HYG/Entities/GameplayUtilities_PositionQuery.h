#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_CENTEROFENTITIES_OFFSET UNITYSDK_OFFSET(0x9964700)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_GETCURRENTINDOORROOMCENTER_OFFSET UNITYSDK_OFFSET(0x9965960)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_GETHOUSEEULERWITHOFFSET_OFFSET UNITYSDK_OFFSET(0x9965400)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_GETHOUSEPOSITIONWITHOFFSET_OFFSET UNITYSDK_OFFSET(0x9964C80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_ISPOSINCAPSULE2D_OFFSET UNITYSDK_OFFSET(0x99644C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_ROTATEPOINTBYREFERENCEPOINTANDANGLE_OFFSET UNITYSDK_OFFSET(0x99649E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PositionQuery_TypeDefinitionIndex = 22110;

	class GameplayUtilities_PositionQuery : public ::System::Object
	{
	public:
		static ::System::Boolean IsPosInCapsule2D(::UnityEngine::Vector3 ED98CF975E7FF3B0, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_ISPOSINCAPSULE2D_OFFSET))(ED98CF975E7FF3B0, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3);
		}

		static ::UnityEngine::Vector3 CenterOfEntities(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
		{
			return ((::UnityEngine::Vector3(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_CENTEROFENTITIES_OFFSET))(E0243EE8D003509F);
		}

		static ::UnityEngine::Vector3 RotatePointByReferencePointAndAngle(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 A8640032082FB9FD, ::System::Single F94EBBF50F4E7D67, ::System::Single A766843D968F3F74, ::System::Single BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_ROTATEPOINTBYREFERENCEPOINTANDANGLE_OFFSET))(E9B0D312D0999C8E, A8640032082FB9FD, F94EBBF50F4E7D67, A766843D968F3F74, BE6B880A8A179B1B);
		}

		static ::UnityEngine::Vector3 GetHousePositionWithOffset(::System::UInt32 F2B463BD36E2DEC5, ::UnityEngine::Vector3 ED42132C24D64987)
		{
			return ((::UnityEngine::Vector3(*)(::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_GETHOUSEPOSITIONWITHOFFSET_OFFSET))(F2B463BD36E2DEC5, ED42132C24D64987);
		}

		static ::UnityEngine::Vector3 GetHouseEulerWithOffset(::System::UInt32 F2B463BD36E2DEC5, ::UnityEngine::Vector3 E9B63A121BA90CBF)
		{
			return ((::UnityEngine::Vector3(*)(::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_GETHOUSEEULERWITHOFFSET_OFFSET))(F2B463BD36E2DEC5, E9B63A121BA90CBF);
		}

		static ::UnityEngine::Vector3 GetCurrentIndoorRoomCenter(::System::UInt64 A44B896FEB8EAF37)
		{
			return ((::UnityEngine::Vector3(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_POSITIONQUERY_GETCURRENTINDOORROOMCENTER_OFFSET))(A44B896FEB8EAF37);
		}
	};
}
