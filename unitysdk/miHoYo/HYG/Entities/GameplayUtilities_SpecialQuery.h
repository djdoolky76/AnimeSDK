#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPECIALQUERY_CIRCLESECTORCONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0x9B694D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_SpecialQuery_TypeDefinitionIndex = 22305;

	class GameplayUtilities_SpecialQuery : public ::System::Object
	{
	public:
		static ::System::Boolean CircleSectorContainsPoint(::UnityEngine::Vector2 B493B212921BB384, ::System::Single F59EB474BAEE3E3A, ::UnityEngine::Vector2 E36F3C5B00B00D98, ::System::Single EB2F0B3D9687DC2E, ::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::System::Boolean B4BBE4D1E11935ED)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPECIALQUERY_CIRCLESECTORCONTAINSPOINT_OFFSET))(B493B212921BB384, F59EB474BAEE3E3A, E36F3C5B00B00D98, EB2F0B3D9687DC2E, F9EF1CDB5AE4F0DF, B4BBE4D1E11935ED);
		}
	};
}
