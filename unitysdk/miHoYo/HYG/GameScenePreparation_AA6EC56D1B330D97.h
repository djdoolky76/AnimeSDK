#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_BFFE52F8C38B9EEC_OFFSET UNITYSDK_OFFSET(0xA8D3440)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E04AD5FE32EFFDD7_OFFSET UNITYSDK_OFFSET(0xA8D3460)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA8D3600)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E13BF2C5D932B5BD_OFFSET UNITYSDK_OFFSET(0xA8D3470)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xA8D3540)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_F3CDF7EE437436A5_OFFSET UNITYSDK_OFFSET(0xA8D3420)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_F987B30F3D6C122C_OFFSET UNITYSDK_OFFSET(0xA8D3430)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA8D3480)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_FB73E9DA30C54A72_OFFSET UNITYSDK_OFFSET(0xA8D3450)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8D36C0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97__CTOR_OFFSET UNITYSDK_OFFSET(0xA8C9CD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_AA6EC56D1B330D97_TypeDefinitionIndex = 3443;

	class GameScenePreparation_AA6EC56D1B330D97 : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		static ::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>** StaticGet_A17F512356E48360()
		{
			return (::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_AA6EC56D1B330D97_TypeDefinitionIndex)->GetStaticField(0xAB38, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::GameScene*>** StaticGet_F2F7C7A2970A1758()
		{
			return (::System::Action_1<::miHoYo::HYG::GameScene*>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_AA6EC56D1B330D97_TypeDefinitionIndex)->GetStaticField(0xAB40, 2);
		}
		::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>* FF49A983D5CF6CCC; // 0x20
		::System::Action_1<::miHoYo::HYG::GameScene*>* ED88AA0BCA342044; // 0x28
		::System::Action_1<::miHoYo::HYG::GameScene*>* F2527CDC2DFE01D1; // 0x30

		::System::Void _ctor(::System::Action_1<::miHoYo::HYG::GameScene*>* BE338B5A0126E7A7, ::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>* FE50F0206CBFA5C4, ::System::Action_1<::miHoYo::HYG::GameScene*>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::GameScene*>*, ::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>*, ::System::Action_1<::miHoYo::HYG::GameScene*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97__CTOR_OFFSET))(this, BE338B5A0126E7A7, FE50F0206CBFA5C4, E75A9DFA70ED8BE3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97__CCTOR_OFFSET))();
		}

		::System::Action_1<::miHoYo::HYG::GameScene*>* F3CDF7EE437436A5()
		{
			return ((::System::Action_1<::miHoYo::HYG::GameScene*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_F3CDF7EE437436A5_OFFSET))(this);
		}

		::System::Void F987B30F3D6C122C(::System::Action_1<::miHoYo::HYG::GameScene*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::GameScene*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_F987B30F3D6C122C_OFFSET))(this, E195662459BB85EA);
		}

		::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>* BFFE52F8C38B9EEC()
		{
			return ((::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_BFFE52F8C38B9EEC_OFFSET))(this);
		}

		::System::Void FB73E9DA30C54A72(::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_FB73E9DA30C54A72_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::miHoYo::HYG::GameScene*>* E04AD5FE32EFFDD7()
		{
			return ((::System::Action_1<::miHoYo::HYG::GameScene*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E04AD5FE32EFFDD7_OFFSET))(this);
		}

		::System::Void E13BF2C5D932B5BD(::System::Action_1<::miHoYo::HYG::GameScene*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::GameScene*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E13BF2C5D932B5BD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FA48A07FA3B5EE50()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_FA48A07FA3B5EE50_OFFSET))(this);
		}

		::System::Boolean E7D41DB8C485A915()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E7D41DB8C485A915_OFFSET))(this);
		}

		::System::Void E12B5BC694D1978B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_AA6EC56D1B330D97_E12B5BC694D1978B_OFFSET))(this);
		}
	};
}
