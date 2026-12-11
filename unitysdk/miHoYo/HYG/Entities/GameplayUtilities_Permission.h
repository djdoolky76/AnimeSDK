#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Permission_LockTipType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_CHECKPERMISSIONFORENTITYACTIVATEABILITY_OFFSET UNITYSDK_OFFSET(0x9B179F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_EVALAUTHORINGLOCK_OFFSET UNITYSDK_OFFSET(0x9B18110)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSIONBYCFG_OFFSET UNITYSDK_OFFSET(0x9B173A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSIONBYSCENEID_OFFSET UNITYSDK_OFFSET(0x9B178D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSIONOFITEMBYCFG_OFFSET UNITYSDK_OFFSET(0x9B161E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSION_1_OFFSET UNITYSDK_OFFSET(0x9B15020)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSION_OFFSET UNITYSDK_OFFSET(0x9B177B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETLOCKTIPTYPE_OFFSET UNITYSDK_OFFSET(0x9B16EF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETMULTIPLAYERPERMISSIONOFITEM_OFFSET UNITYSDK_OFFSET(0x9B15AF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETMULTIPLAYERPERMISSION_OFFSET UNITYSDK_OFFSET(0x9B14AE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETPERMISSIONOFITEM_OFFSET UNITYSDK_OFFSET(0x9B15390)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETPERMISSIONOFOPERATION_OFFSET UNITYSDK_OFFSET(0x9B149C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_ISANYROLEHASPERMISSION_OFFSET UNITYSDK_OFFSET(0x9B16B70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_SHOULDSHOWLOCKOPERATIONOFITEM_OFFSET UNITYSDK_OFFSET(0x9B16630)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_SHOULDSHOWLOCKOPERATION_OFFSET UNITYSDK_OFFSET(0x9B15190)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_SHOWPERMISSIONFAILTIP_OFFSET UNITYSDK_OFFSET(0x9B17DA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_TRYGETAUTHORINGLOCK_OFFSET UNITYSDK_OFFSET(0x9B16790)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B18360)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Permission_TypeDefinitionIndex = 22246;

	class GameplayUtilities_Permission : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::ConfigVarContext** StaticGet__authoringLockContext()
		{
			return (::miHoYo::HYG::DataSharing::ConfigVarContext**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Permission_TypeDefinitionIndex)->GetStaticField(0x8F78, 2);
		}
		static ::System::Single* StaticGet__lastPermissionFailTipTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Permission_TypeDefinitionIndex)->GetStaticField(0x6B20, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION__CCTOR_OFFSET))();
		}

		static ::System::Boolean GetPermissionOfOperation(::Proto::PlayerOpType AB15D141AA907F63)
		{
			return ((::System::Boolean(*)(::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETPERMISSIONOFOPERATION_OFFSET))(AB15D141AA907F63);
		}

		static ::System::Boolean ShouldShowLockOperation(::Proto::PlayerOpType AB15D141AA907F63)
		{
			return ((::System::Boolean(*)(::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_SHOULDSHOWLOCKOPERATION_OFFSET))(AB15D141AA907F63);
		}

		static ::System::Boolean GetPermissionOfItem(::Proto::PlayerOpType AB15D141AA907F63, ::System::UInt32 A772B446D3E68EC5, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::Proto::PlayerOpType, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETPERMISSIONOFITEM_OFFSET))(AB15D141AA907F63, A772B446D3E68EC5, FACD45542242DFC4);
		}

		static ::System::Boolean ShouldShowLockOperationOfItem(::Proto::PlayerOpType AB15D141AA907F63, ::System::UInt32 A772B446D3E68EC5, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::Proto::PlayerOpType, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_SHOULDSHOWLOCKOPERATIONOFITEM_OFFSET))(AB15D141AA907F63, A772B446D3E68EC5, FACD45542242DFC4);
		}

		static ::System::Boolean IsAnyRoleHasPermission(::Proto::PlayerOpType AB15D141AA907F63, ::System::UInt32 A772B446D3E68EC5, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::Proto::PlayerOpType, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_ISANYROLEHASPERMISSION_OFFSET))(AB15D141AA907F63, A772B446D3E68EC5, FACD45542242DFC4);
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType GetLockTipType(::Proto::PlayerOpType AB15D141AA907F63, ::System::UInt32 A772B446D3E68EC5, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType(*)(::Proto::PlayerOpType, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETLOCKTIPTYPE_OFFSET))(AB15D141AA907F63, A772B446D3E68EC5, FACD45542242DFC4);
		}

		static ::System::Boolean GetMultiPlayerPermission(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::PlayerOpType BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETMULTIPLAYERPERMISSION_OFFSET))(E15E6FFE3340D730, BF9A2017C2C9C7C6);
		}

		static ::System::Boolean GetMultiPlayerPermissionOfItem(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::PlayerOpType BF9A2017C2C9C7C6, ::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::PlayerOpType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETMULTIPLAYERPERMISSIONOFITEM_OFFSET))(E15E6FFE3340D730, BF9A2017C2C9C7C6, A764F8EAD77F317C);
		}

		static ::System::Boolean GetGameScenePermissionOfItemByCfg(::miHoYo::HYG::GameSceneCfg* A9FF222B598023D1, ::Proto::PlayerOpType BF9A2017C2C9C7C6, ::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::Proto::PlayerOpType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSIONOFITEMBYCFG_OFFSET))(A9FF222B598023D1, BF9A2017C2C9C7C6, A764F8EAD77F317C);
		}

		static ::System::Boolean GetGameScenePermissionByCfg(::miHoYo::HYG::GameSceneCfg* A9FF222B598023D1, ::Proto::PlayerOpType BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSIONBYCFG_OFFSET))(A9FF222B598023D1, BF9A2017C2C9C7C6);
		}

		static ::System::Boolean GetGameScenePermission(::Proto::PlayerOpType BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSION_OFFSET))(BF9A2017C2C9C7C6);
		}

		static ::System::Boolean GetGameScenePermission_1(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::PlayerOpType BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSION_1_OFFSET))(E15E6FFE3340D730, BF9A2017C2C9C7C6);
		}

		static ::System::Boolean GetGameScenePermissionBySceneId(::System::UInt32 B7B1DD6A2D7BC6EC, ::Proto::PlayerOpType BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_GETGAMESCENEPERMISSIONBYSCENEID_OFFSET))(B7B1DD6A2D7BC6EC, BF9A2017C2C9C7C6);
		}

		static ::System::Boolean CheckPermissionForEntityActivateAbility(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* E27969A19E1584D0, ::System::Boolean EE0E575C70F9FA37)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_CHECKPERMISSIONFORENTITYACTIVATEABILITY_OFFSET))(EE32B1CCBFAD5A5B, E27969A19E1584D0, EE0E575C70F9FA37);
		}

		static ::System::Boolean TryGetAuthoringLock(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType& EFCF8273EDED17B3)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_TRYGETAUTHORINGLOCK_OFFSET))(FACD45542242DFC4, EFCF8273EDED17B3);
		}

		static ::System::Boolean EvalAuthoringLock(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FA9341CA41D5DC4E, ::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType F19BFBEA154E8355, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::Entity FB272045577125AE, ::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC, ::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType& EFCF8273EDED17B3)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*, ::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType, ::System::UInt64, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_EVALAUTHORINGLOCK_OFFSET))(FA9341CA41D5DC4E, F19BFBEA154E8355, FACD45542242DFC4, FB272045577125AE, A9EB0E1F6B0613AC, EFCF8273EDED17B3);
		}

		static ::System::Void ShowPermissionFailTip(::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType EFCF8273EDED17B3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERMISSION_SHOWPERMISSIONFAILTIP_OFFSET))(EFCF8273EDED17B3);
		}
	};
}
