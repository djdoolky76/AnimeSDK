#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9944440)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9944480)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__SCANAREAPICKTARGETS_B__16_0_OFFSET UNITYSDK_OFFSET(0x9944490)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Pick___c_TypeDefinitionIndex = 22091;

	class GameplayUtilities_Pick___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Int32>>** StaticGet___9__16_0()
		{
			return (::System::Comparison_1<::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Pick___c_TypeDefinitionIndex)->GetStaticField(0x85D0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Pick___c_TypeDefinitionIndex)->GetStaticField(0x85D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _ScanAreaPickTargets_b__16_0(::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Int32> BF834F5665C88EA2, ::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Int32> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Int32>, ::System::ValueTuple_2<::miHoYo::HYG::Entities::Entity, ::System::Int32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__SCANAREAPICKTARGETS_B__16_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
