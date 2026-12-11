#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LucaHeartDecorateResult; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_B__1_OFFSET UNITYSDK_OFFSET(0x9B27A90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_B__2_OFFSET UNITYSDK_OFFSET(0x9B27CE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_B__3_OFFSET UNITYSDK_OFFSET(0x9B27A70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_G__TRYSTARTPLAYBACKIFREADY_0_OFFSET UNITYSDK_OFFSET(0x9B279D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B20A40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass67_0_TypeDefinitionIndex = 22258;

	class GameplayUtilities_PlanetTree___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onFinish; // 0x10
		::System::Boolean rspOkHandled; // 0x18
		::System::Boolean resultsHandled; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Void _ApplyAndSubmitLucaEdit_g__TryStartPlaybackIfReady_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_G__TRYSTARTPLAYBACKIFREADY_0_OFFSET))(this);
		}

		::System::Void _ApplyAndSubmitLucaEdit_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_B__3_OFFSET))(this);
		}

		::System::Void _ApplyAndSubmitLucaEdit_b__1(::System::Int32 EFF6FE5826549D43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_B__1_OFFSET))(this, EFF6FE5826549D43);
		}

		::System::Void _ApplyAndSubmitLucaEdit_b__2(::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS67_0__APPLYANDSUBMITLUCAEDIT_B__2_OFFSET))(this, E85F03E480533AF4);
		}
	};
}
