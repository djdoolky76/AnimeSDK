#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9963BF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9963C30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__SENDFINISHTAKEPHOTOTONEXTSTEP_B__42_0_OFFSET UNITYSDK_OFFSET(0x9963C40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_NpcDailyEvent___c_TypeDefinitionIndex = 22105;

	class GameplayUtilities_NpcDailyEvent___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::UpdateNpcAffairRsp*>** StaticGet___9__42_0()
		{
			return (::System::Action_1<::Proto::UpdateNpcAffairRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_NpcDailyEvent___c_TypeDefinitionIndex)->GetStaticField(0x84C8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_NpcDailyEvent___c_TypeDefinitionIndex)->GetStaticField(0x84D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__CTOR_OFFSET))(this);
		}

		::System::Void _SendFinishTakePhotoToNextStep_b__42_0(::Proto::UpdateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__SENDFINISHTAKEPHOTOTONEXTSTEP_B__42_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
