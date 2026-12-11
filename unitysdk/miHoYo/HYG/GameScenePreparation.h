#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class GameScene; }
namespace miHoYo::HYG { class GameScenePreparation_A9605721D52F0D61_AD7590759A72C662; }
namespace miHoYo::HYG { class GameScenePreparation_AA6EC56D1B330D97; }
namespace miHoYo::HYG { class GameScenePreparation_BDCDE23652C49EDA; }
namespace miHoYo::HYG { class GameScenePreparation_EFDC1F3A442C011F; }
namespace miHoYo::HYG { class GameScenePreparation_Stage; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_ACTIVEALLENTITY_OFFSET UNITYSDK_OFFSET(0xA8C9A90)
#define MIHOYO_HYG_GAMESCENEPREPARATION_ALL_OFFSET UNITYSDK_OFFSET(0xA8C96A0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BEGINTIMER_OFFSET UNITYSDK_OFFSET(0xA8CC5C0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_CREATEPREPARATION_OFFSET UNITYSDK_OFFSET(0xA8B8A80)
#define MIHOYO_HYG_GAMESCENEPREPARATION_CREATEREACTIVATIONPREPARATION_OFFSET UNITYSDK_OFFSET(0xA8C9F80)
#define MIHOYO_HYG_GAMESCENEPREPARATION_CUSTOM_OFFSET UNITYSDK_OFFSET(0xA8C9B70)
#define MIHOYO_HYG_GAMESCENEPREPARATION_PREPAREEMPTYTESTSCENE_OFFSET UNITYSDK_OFFSET(0xA8CC6C0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_SEQ_OFFSET UNITYSDK_OFFSET(0xA8C9D90)
#define MIHOYO_HYG_GAMESCENEPREPARATION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8C8E40)
#define MIHOYO_HYG_GAMESCENEPREPARATION__CTOR_OFFSET UNITYSDK_OFFSET(0xA8C9B60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_TypeDefinitionIndex = 3505;

	class GameScenePreparation : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::System::String*, ::System::Int32>>** StaticGet_ReportMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::System::String*, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_TypeDefinitionIndex)->GetStaticField(0x6DD0, 2);
		}
		static ::System::Boolean* StaticGet__isFirstLoading()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_TypeDefinitionIndex)->GetStaticField(0x5F65, 1);
		}
		static ::System::Boolean* StaticGet_isReactivating()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_TypeDefinitionIndex)->GetStaticField(0x5F66, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameScenePreparation_Stage* CreatePreparation(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::miHoYo::HYG::GameScenePreparation_Stage*(*)(::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_CREATEPREPARATION_OFFSET))(E15E6FFE3340D730);
		}

		static ::miHoYo::HYG::GameScenePreparation_BDCDE23652C49EDA* All(::Il2CppArray<::System::Object*>* F7A4DE943E6D5495)
		{
			return ((::miHoYo::HYG::GameScenePreparation_BDCDE23652C49EDA*(*)(::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_ALL_OFFSET))(F7A4DE943E6D5495);
		}

		static ::System::Void ActiveAllEntity(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_ACTIVEALLENTITY_OFFSET))(E15E6FFE3340D730);
		}

		static ::miHoYo::HYG::GameScenePreparation_AA6EC56D1B330D97* Custom(::System::Action_1<::miHoYo::HYG::GameScene*>* BE338B5A0126E7A7, ::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>* FE50F0206CBFA5C4, ::System::Action_1<::miHoYo::HYG::GameScene*>* E75A9DFA70ED8BE3)
		{
			return ((::miHoYo::HYG::GameScenePreparation_AA6EC56D1B330D97*(*)(::System::Action_1<::miHoYo::HYG::GameScene*>*, ::System::Func_2<::miHoYo::HYG::GameScene*, ::System::Boolean>*, ::System::Action_1<::miHoYo::HYG::GameScene*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_CUSTOM_OFFSET))(BE338B5A0126E7A7, FE50F0206CBFA5C4, E75A9DFA70ED8BE3);
		}

		static ::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F* Seq()
		{
			return ((::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_SEQ_OFFSET))();
		}

		static ::miHoYo::HYG::GameScenePreparation_Stage* CreateReactivationPreparation(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::miHoYo::HYG::GameScenePreparation_Stage*(*)(::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_CREATEREACTIVATIONPREPARATION_OFFSET))(E15E6FFE3340D730);
		}

		static ::miHoYo::HYG::GameScenePreparation_A9605721D52F0D61_AD7590759A72C662* BeginTimer(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::miHoYo::HYG::GameScenePreparation_A9605721D52F0D61_AD7590759A72C662*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BEGINTIMER_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::miHoYo::HYG::GameScenePreparation_Stage* PrepareEmptyTestScene()
		{
			return ((::miHoYo::HYG::GameScenePreparation_Stage*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_PREPAREEMPTYTESTSCENE_OFFSET))();
		}
	};
}
