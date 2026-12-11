#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MapPlayAttackRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B4A0C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B4A100)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE___C__SHAKETREECALL_B__3_0_OFFSET UNITYSDK_OFFSET(0x9B4A110)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_ShakeTree___c_TypeDefinitionIndex = 22285;

	class GameplayUtilities_ShakeTree___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_ShakeTree___c_TypeDefinitionIndex)->GetStaticField(0x8E60, 2);
		}
		static ::System::Action_1<::Proto::MapPlayAttackRsp*>** StaticGet___9__3_0()
		{
			return (::System::Action_1<::Proto::MapPlayAttackRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_ShakeTree___c_TypeDefinitionIndex)->GetStaticField(0x8E68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE___C__CTOR_OFFSET))(this);
		}

		::System::Void _ShakeTreeCall_b__3_0(::Proto::MapPlayAttackRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHAKETREE___C__SHAKETREECALL_B__3_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
