#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/AxeType.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_ATTACKMINETOSERVER_OFFSET UNITYSDK_OFFSET(0x99D38B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_ATTACKTREETOSERVER_OFFSET UNITYSDK_OFFSET(0x99D2FF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_CALCATTACKVFXPOINT_OFFSET UNITYSDK_OFFSET(0x99D2570)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_DOATTACKMINEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x99D2E40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_DOATTACKTREEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x99D2BA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETCUTINTERACTIONRESULT_OFFSET UNITYSDK_OFFSET(0x99D2350)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETSHAKEINTERACTIONRESULT_OFFSET UNITYSDK_OFFSET(0x99D2460)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETTREEMAXCUTDROPNUM_OFFSET UNITYSDK_OFFSET(0x99D3ED0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETTWOFACEDIR_OFFSET UNITYSDK_OFFSET(0x99D37E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Axe_TypeDefinitionIndex = 22176;

	class GameplayUtilities_Axe : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetCutInteractionResult(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETCUTINTERACTIONRESULT_OFFSET))(FACD45542242DFC4);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTag GetShakeInteractionResult(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETSHAKEINTERACTIONRESULT_OFFSET))(FACD45542242DFC4);
		}

		static ::UnityEngine::Vector3 CalcAttackVfxPoint(::miHoYo::HYG::Entities::Entity F9707B03FF0E4D28, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::AxeType B950282E8DD02E61)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::AxeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_CALCATTACKVFXPOINT_OFFSET))(F9707B03FF0E4D28, A729875DF9D84702, B950282E8DD02E61);
		}

		static ::System::Void DoAttackTreePerformance(::miHoYo::HYG::Entities::Entity E2119D4F273CB54E, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_DOATTACKTREEPERFORMANCE_OFFSET))(E2119D4F273CB54E, F9EF1CDB5AE4F0DF);
		}

		static ::System::Void DoAttackMinePerformance(::miHoYo::HYG::Entities::Entity E803E582D37845A8, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_DOATTACKMINEPERFORMANCE_OFFSET))(E803E582D37845A8, F9EF1CDB5AE4F0DF);
		}

		static ::System::Void AttackTreeToServer(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_ATTACKTREETOSERVER_OFFSET))(B57A48BA7F25F541, A729875DF9D84702);
		}

		static ::System::Void AttackMineToServer(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_ATTACKMINETOSERVER_OFFSET))(B57A48BA7F25F541, A729875DF9D84702);
		}

		static ::miHoYo::HYG::FaceDir GetTwoFaceDir(::System::Single F94EBBF50F4E7D67)
		{
			return ((::miHoYo::HYG::FaceDir(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETTWOFACEDIR_OFFSET))(F94EBBF50F4E7D67);
		}

		static ::System::Int32 GetTreeMaxCutDropNum(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE_GETTREEMAXCUTDROPNUM_OFFSET))(A798D77589A1327C);
		}
	};
}
