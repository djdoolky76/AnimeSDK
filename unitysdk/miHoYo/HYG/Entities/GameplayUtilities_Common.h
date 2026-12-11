#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/GameSceneType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace Proto { class SceneIndex; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Collider; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_BEGINMODIFYENTITYMATERIALKEYWORDVAL_OFFSET UNITYSDK_OFFSET(0x99EAC60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_BEGINMODIFYENTITYMATERIALVAL_OFFSET UNITYSDK_OFFSET(0x99EAA80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ENDMODIFYENTITYMATERIALVAL_OFFSET UNITYSDK_OFFSET(0x99EAB80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ESCAPEUNSTUCK_OFFSET UNITYSDK_OFFSET(0x99EC270)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETCOLLIDERFROMENTITY_OFFSET UNITYSDK_OFFSET(0x99EA3B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETCURSCENEINDEX_OFFSET UNITYSDK_OFFSET(0x99EA840)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETDISTANCEBETWEENENTITYANDVECTOR3_OFFSET UNITYSDK_OFFSET(0x99E9DA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETDISTANCEBETWEENTWOENTITIES_OFFSET UNITYSDK_OFFSET(0x99E9ED0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETSCENEINDEX_OFFSET UNITYSDK_OFFSET(0x99EA680)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETTRIGGERPOINTBETWEENTWOENTITIES_OFFSET UNITYSDK_OFFSET(0x99EA030)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ISINUNSTUCKSCENECD_OFFSET UNITYSDK_OFFSET(0x99EC380)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ISSCENEMAINLANDROOM_OFFSET UNITYSDK_OFFSET(0x99EAD50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_TRYINTERCEPTBEFOREENTERGAMEPLAY_OFFSET UNITYSDK_OFFSET(0x99E9CB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_TRYINTERCEPTBEFORESCENECHANGE_OFFSET UNITYSDK_OFFSET(0x99E9BC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_TRYREDIRECTUNSTUCKOFFSTAGE_OFFSET UNITYSDK_OFFSET(0x99E9970)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_UNSTUCKSCENE_OFFSET UNITYSDK_OFFSET(0x99EB790)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_UNSTUCK_OFFSET UNITYSDK_OFFSET(0x99EAE00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON__CCTOR_OFFSET UNITYSDK_OFFSET(0x99EC5E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Common_TypeDefinitionIndex = 22186;

	class GameplayUtilities_Common : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet__lastUnstuckTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Common_TypeDefinitionIndex)->GetStaticField(0x68F0, 1);
		}
		static ::System::UInt64* StaticGet__lastUnstuckSceneTime()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Common_TypeDefinitionIndex)->GetStaticField(0x68F8, 1);
		}
		// static const ::System::Single UnstuckMinInterval; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryRedirectUnstuckOffStage(::UnityEngine::Vector3 E441F0D4C9D0A287, ::UnityEngine::Vector3 E5A09CB6A14C0F12, ::UnityEngine::Vector3& BE9837FAB56043BB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_TRYREDIRECTUNSTUCKOFFSTAGE_OFFSET))(E441F0D4C9D0A287, E5A09CB6A14C0F12, BE9837FAB56043BB);
		}

		static ::System::Boolean TryInterceptBeforeSceneChange(::System::Action* ABC2CD058C1D953D, ::System::Action* E5021E9009598339)
		{
			return ((::System::Boolean(*)(::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_TRYINTERCEPTBEFORESCENECHANGE_OFFSET))(ABC2CD058C1D953D, E5021E9009598339);
		}

		static ::System::Boolean TryInterceptBeforeEnterGameplay(::System::Action* ABC2CD058C1D953D, ::System::Action* E5021E9009598339)
		{
			return ((::System::Boolean(*)(::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_TRYINTERCEPTBEFOREENTERGAMEPLAY_OFFSET))(ABC2CD058C1D953D, E5021E9009598339);
		}

		static ::System::Single GetDistanceBetweenEntityAndVector3(::miHoYo::HYG::Entities::Entity BF5981E9B151E4F9, ::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETDISTANCEBETWEENENTITYANDVECTOR3_OFFSET))(BF5981E9B151E4F9, E9B0D312D0999C8E);
		}

		static ::System::Single GetDistanceBetweenTwoEntities(::miHoYo::HYG::Entities::Entity BF834F5665C88EA2, ::miHoYo::HYG::Entities::Entity E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETDISTANCEBETWEENTWOENTITIES_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Vector3 GetTriggerPointBetweenTwoEntities(::miHoYo::HYG::Entities::Entity BF834F5665C88EA2, ::miHoYo::HYG::Entities::Entity E127E220E7FA5ED0)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETTRIGGERPOINTBETWEENTWOENTITIES_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Collider* GetColliderFromEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::UnityEngine::Collider*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETCOLLIDERFROMENTITY_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::Proto::SceneIndex* GetSceneIndex(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::Proto::SceneIndex*(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETSCENEINDEX_OFFSET))(E15E6FFE3340D730);
		}

		static ::Proto::SceneIndex* GetCurSceneIndex()
		{
			return ((::Proto::SceneIndex*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_GETCURSCENEINDEX_OFFSET))();
		}

		static ::System::Void BeginModifyEntityMaterialVal(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* E72BDBB74FF9E4A2, ::System::Single B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_BEGINMODIFYENTITYMATERIALVAL_OFFSET))(EE32B1CCBFAD5A5B, E72BDBB74FF9E4A2, B46EDD121193FFAE);
		}

		static ::System::Void EndModifyEntityMaterialVal(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ENDMODIFYENTITYMATERIALVAL_OFFSET))(EE32B1CCBFAD5A5B, E72BDBB74FF9E4A2);
		}

		static ::System::Void BeginModifyEntityMaterialKeywordVal(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_BEGINMODIFYENTITYMATERIALKEYWORDVAL_OFFSET))(EE32B1CCBFAD5A5B, E72BDBB74FF9E4A2, E0A452F8CC55D449);
		}

		static ::System::Boolean IsSceneMainLandRoom(::miHoYo::GameSceneType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::miHoYo::GameSceneType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ISSCENEMAINLANDROOM_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean Unstuck()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_UNSTUCK_OFFSET))();
		}

		static ::System::Void EscapeUnstuck()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ESCAPEUNSTUCK_OFFSET))();
		}

		static ::System::Boolean UnstuckScene()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_UNSTUCKSCENE_OFFSET))();
		}

		static ::System::Boolean IsInUnstuckSceneCd()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON_ISINUNSTUCKSCENECD_OFFSET))();
		}
	};
}
