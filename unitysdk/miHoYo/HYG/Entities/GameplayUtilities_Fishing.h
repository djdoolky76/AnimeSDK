#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WaterState.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKCANFISH_OFFSET UNITYSDK_OFFSET(0x9A1EB00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKWATERDEPTH_1_OFFSET UNITYSDK_OFFSET(0x9A1E5C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKWATERDEPTH_2_OFFSET UNITYSDK_OFFSET(0x9A1E7E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKWATERDEPTH_OFFSET UNITYSDK_OFFSET(0x9A1E4C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_GETWATERDEPTH_OFFSET UNITYSDK_OFFSET(0x9A1ED90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_GETWATERHEIGHTBYSTATE_OFFSET UNITYSDK_OFFSET(0x9A1E9C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_TESTLOGLIST_OFFSET UNITYSDK_OFFSET(0x9A1E420)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Fishing_TypeDefinitionIndex = 22208;

	class GameplayUtilities_Fishing : public ::System::Object
	{
	public:
		static ::System::Void TestLogList(::System::Collections::Generic::List_1<::System::UInt32>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_TESTLOGLIST_OFFSET))(E35136D3F9C59332);
		}

		static ::System::Boolean CheckWaterDepth(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single E3BFEC822C6B4AC6, ::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKWATERDEPTH_OFFSET))(E9B0D312D0999C8E, E3BFEC822C6B4AC6, E31D7B77C2E4D63C);
		}

		static ::System::Boolean CheckWaterDepth_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single E3BFEC822C6B4AC6, ::System::Single E31D7B77C2E4D63C, ::System::Single& B9186E4BF69DAB9A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKWATERDEPTH_1_OFFSET))(E9B0D312D0999C8E, E3BFEC822C6B4AC6, E31D7B77C2E4D63C, B9186E4BF69DAB9A);
		}

		static ::System::Boolean CheckWaterDepth_2(::UnityEngine::Vector3 E9B0D312D0999C8E, ::miHoYo::HYG::WaterState E4A1E691C4AF0F81, ::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::WaterState, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKWATERDEPTH_2_OFFSET))(E9B0D312D0999C8E, E4A1E691C4AF0F81, E31D7B77C2E4D63C);
		}

		static ::System::Boolean CheckCanFish(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_CHECKCANFISH_OFFSET))(E9B0D312D0999C8E, E31D7B77C2E4D63C);
		}

		static ::System::Single GetWaterHeightByState(::miHoYo::HYG::WaterState E4A1E691C4AF0F81)
		{
			return ((::System::Single(*)(::miHoYo::HYG::WaterState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_GETWATERHEIGHTBYSTATE_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::System::Single GetWaterDepth(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FISHING_GETWATERDEPTH_OFFSET))(E9B0D312D0999C8E);
		}
	};
}
