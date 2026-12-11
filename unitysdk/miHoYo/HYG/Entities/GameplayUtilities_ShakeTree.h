#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_FINDCHILDTRANSFORMBYNAME_OFFSET UNITYSDK_OFFSET(0x9B49E60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_GETPREFABOBJECTDISTANCEXZBYGUID_OFFSET UNITYSDK_OFFSET(0x9B49AE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_GETSHAKETREEPOSINFO_OFFSET UNITYSDK_OFFSET(0x9B482C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_ISALLOWSHAKETREE_OFFSET UNITYSDK_OFFSET(0x9B48090)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_SHAKETREECALL_OFFSET UNITYSDK_OFFSET(0x9B490E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_SHOWTREETIPS_OFFSET UNITYSDK_OFFSET(0x9B48140)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_TRYGETSHAKECIRCLE_OFFSET UNITYSDK_OFFSET(0x9B48C90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_ShakeTree_TypeDefinitionIndex = 22286;

	class GameplayUtilities_ShakeTree : public ::System::Object
	{
	public:
		// static const ::System::String* ShakeCenterName; // 0x0
		// static const ::System::String* ShakePointName; // 0x0
		// static const ::System::Single GraphMinShakePointDistance; // 0x0
		// static const ::System::Single GraphFallbackShakePointDistance; // 0x0

		static ::System::Boolean IsAllowShakeTree()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_ISALLOWSHAKETREE_OFFSET))();
		}

		static ::System::Void ShowTreeTips()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_SHOWTREETIPS_OFFSET))();
		}

		static ::System::Boolean GetShakeTreePosInfo(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Single A304563C19C0F5A9, ::UnityEngine::Vector3& B5EDC32800BC67D6, ::UnityEngine::Quaternion& BDCD48B78959FAA1)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_GETSHAKETREEPOSINFO_OFFSET))(B57A48BA7F25F541, A729875DF9D84702, A304563C19C0F5A9, B5EDC32800BC67D6, BDCD48B78959FAA1);
		}

		static ::System::Void ShakeTreeCall(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_SHAKETREECALL_OFFSET))(B57A48BA7F25F541, A729875DF9D84702);
		}

		static ::System::Single GetPrefabObjectDistanceXZByGuid(::System::UInt64 FACD45542242DFC4, ::System::String* FE148A3318671805)
		{
			return ((::System::Single(*)(::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_GETPREFABOBJECTDISTANCEXZBYGUID_OFFSET))(FACD45542242DFC4, FE148A3318671805);
		}

		static ::System::Boolean TryGetShakeCircle(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::UnityEngine::Vector3& A8FB411F11232BC0, ::System::Single& B863F9C1852BE64C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_TRYGETSHAKECIRCLE_OFFSET))(A729875DF9D84702, A8FB411F11232BC0, B863F9C1852BE64C);
		}

		static ::UnityEngine::Transform* FindChildTransformByName(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::String* FE148A3318671805)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE_FINDCHILDTRANSFORMBYNAME_OFFSET))(BC540AF61DCC47B7, FE148A3318671805);
		}
	};
}
