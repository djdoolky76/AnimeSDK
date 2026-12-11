#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/E9C544A5B3AAC8F6.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B44F528C7824899F;

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_ISTILECORNERINDEXVALIDFORDROPPINGSNOWBALL_OFFSET UNITYSDK_OFFSET(0x99FDCB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_ISVALIDSNOWBALLDROPPOSITION_OFFSET UNITYSDK_OFFSET(0x99FDE10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_STARTDROPSIMULATION_OFFSET UNITYSDK_OFFSET(0x99FCA60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_STARTSNOWBALLDROPSIMULATION_OFFSET UNITYSDK_OFFSET(0x99FCD70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_TRYFINDSNOWBALLDROPPOSITION_OFFSET UNITYSDK_OFFSET(0x99FCF40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP__CCTOR_OFFSET UNITYSDK_OFFSET(0x99FE090)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Drop_TypeDefinitionIndex = 22190;

	class GameplayUtilities_Drop : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector2Int>** StaticGet_SnowballDropOffsets()
		{
			return (::Il2CppArray<::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Drop_TypeDefinitionIndex)->GetStaticField(0x8BE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP__CCTOR_OFFSET))();
		}

		static ::System::Void StartDropSimulation(::miHoYo::HYG::Entities::Entity E3DD17E2AECC730E, ::E9C544A5B3AAC8F6 E05402E055D6DECA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::E9C544A5B3AAC8F6))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_STARTDROPSIMULATION_OFFSET))(E3DD17E2AECC730E, E05402E055D6DECA);
		}

		static ::System::Void StartSnowballDropSimulation(::miHoYo::HYG::Entities::Entity FE92B18503C7C091, ::E9C544A5B3AAC8F6 E05402E055D6DECA, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::E9C544A5B3AAC8F6, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_STARTSNOWBALLDROPSIMULATION_OFFSET))(FE92B18503C7C091, E05402E055D6DECA, AD4685B9D31C01D3);
		}

		static ::System::Boolean TryFindSnowballDropPosition(::miHoYo::HYG::Entities::Entity FE92B18503C7C091, ::E9C544A5B3AAC8F6 E05402E055D6DECA, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3& B00A8CA057015495)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::E9C544A5B3AAC8F6, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_TRYFINDSNOWBALLDROPPOSITION_OFFSET))(FE92B18503C7C091, E05402E055D6DECA, AD4685B9D31C01D3, B00A8CA057015495);
		}

		static ::System::Boolean IsTileCornerIndexValidForDroppingSnowball(::UnityEngine::Vector2Int A501A5D4FAA6FE4D, ::B44F528C7824899F* B6459310FEB1B5E7, ::System::Byte AA89DC0422C751FB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::B44F528C7824899F*, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_ISTILECORNERINDEXVALIDFORDROPPINGSNOWBALL_OFFSET))(A501A5D4FAA6FE4D, B6459310FEB1B5E7, AA89DC0422C751FB);
		}

		static ::System::Boolean IsValidSnowballDropPosition(::UnityEngine::Vector3 B00A8CA057015495, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_DROP_ISVALIDSNOWBALLDROPPOSITION_OFFSET))(B00A8CA057015495, AD4685B9D31C01D3);
		}
	};
}
