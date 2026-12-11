#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__BUILDSECRETSANTAPLANETTRACKDATA_B__9_0_OFFSET UNITYSDK_OFFSET(0x99D20E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x99D2090)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x99D20D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Activity___c_TypeDefinitionIndex = 22171;

	class GameplayUtilities_Activity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Activity___c_TypeDefinitionIndex)->GetStaticField(0x83F8, 2);
		}
		static ::System::Func_1<::System::String*>** StaticGet___9__9_0()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Activity___c_TypeDefinitionIndex)->GetStaticField(0x8400, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__CTOR_OFFSET))(this);
		}

		::System::String* _BuildSecretSantaPlanetTrackData_b__9_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__BUILDSECRETSANTAPLANETTRACKDATA_B__9_0_OFFSET))(this);
		}
	};
}
