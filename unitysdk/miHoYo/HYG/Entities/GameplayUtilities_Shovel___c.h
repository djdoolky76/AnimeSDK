#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcPlantCropRsp; }
namespace Proto { class SceneDigPitRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlaneManager_PlaneValidateDelegate; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B677E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B67820)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__GETHIGHESTCONTAINABLEPLANE_B__109_0_OFFSET UNITYSDK_OFFSET(0x9B67880)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__SENDREQUESTABOUTSHOVEL_B__92_0_OFFSET UNITYSDK_OFFSET(0x9B67830)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__SENDREQUESTABOUTSHOVEL_B__92_2_OFFSET UNITYSDK_OFFSET(0x9B67870)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel___c_TypeDefinitionIndex = 22296;

	class GameplayUtilities_Shovel___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::NpcPlantCropRsp*>** StaticGet___9__92_2()
		{
			return (::System::Action_1<::Proto::NpcPlantCropRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Shovel___c_TypeDefinitionIndex)->GetStaticField(0x8F80, 2);
		}
		static ::System::Action_1<::Proto::SceneDigPitRsp*>** StaticGet___9__92_0()
		{
			return (::System::Action_1<::Proto::SceneDigPitRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Shovel___c_TypeDefinitionIndex)->GetStaticField(0x8F88, 2);
		}
		static ::miHoYo::HYG::PlaneManager_PlaneValidateDelegate** StaticGet___9__109_0()
		{
			return (::miHoYo::HYG::PlaneManager_PlaneValidateDelegate**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Shovel___c_TypeDefinitionIndex)->GetStaticField(0x8F90, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Shovel___c_TypeDefinitionIndex)->GetStaticField(0x8F98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__CTOR_OFFSET))(this);
		}

		::System::Void _SendRequestAboutShovel_b__92_0(::Proto::SceneDigPitRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__SENDREQUESTABOUTSHOVEL_B__92_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendRequestAboutShovel_b__92_2(::Proto::NpcPlantCropRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPlantCropRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__SENDREQUESTABOUTSHOVEL_B__92_2_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean _GetHighestContainablePlane_b__109_0(::miHoYo::HYG::AbstractPlaneData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__GETHIGHESTCONTAINABLEPLANE_B__109_0_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
