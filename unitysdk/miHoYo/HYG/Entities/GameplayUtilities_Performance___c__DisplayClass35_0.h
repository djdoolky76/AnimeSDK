#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99B5FA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__0_OFFSET UNITYSDK_OFFSET(0x99BAC60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__1_OFFSET UNITYSDK_OFFSET(0x99BACD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__2_OFFSET UNITYSDK_OFFSET(0x99BAF30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__3_OFFSET UNITYSDK_OFFSET(0x99BAFA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__4_OFFSET UNITYSDK_OFFSET(0x99BADE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__5_OFFSET UNITYSDK_OFFSET(0x99BAEC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__6_OFFSET UNITYSDK_OFFSET(0x99BAE50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Performance___c__DisplayClass35_0_TypeDefinitionIndex = 22154;

	class GameplayUtilities_Performance___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* action; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt64>* ignoreGuids; // 0x18
		::System::Boolean ownerMoveFinished; // 0x20
		::System::Boolean targetMoveFinished; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single needdistance; // 0x24
		::miHoYo::HYG::Entities::Entity owner; // 0x28
		::miHoYo::HYG::Entities::Entity target; // 0x38
		::UnityEngine::Vector3 diff; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetFacingDistance_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _SetFacingDistance_b__1(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__1_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _SetFacingDistance_b__4(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__4_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _SetFacingDistance_b__6(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__6_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _SetFacingDistance_b__5(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__5_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _SetFacingDistance_b__2(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__2_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _SetFacingDistance_b__3(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS35_0__SETFACINGDISTANCE_B__3_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
