#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A0F910)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9A0F950)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION___C__STARTEXHIBIT_B__4_0_OFFSET UNITYSDK_OFFSET(0x9A0F960)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Exhibition___c_TypeDefinitionIndex = 22200;

	class GameplayUtilities_Exhibition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Exhibition___c_TypeDefinitionIndex)->GetStaticField(0x8BF0, 2);
		}
		static ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::Int32>** StaticGet___9__4_0()
		{
			return (::System::Action_3<::System::Boolean, ::System::UInt64, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Exhibition___c_TypeDefinitionIndex)->GetStaticField(0x8BF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION___C__CTOR_OFFSET))(this);
		}

		::System::Void _StartExHiBit_b__4_0(::System::Boolean EDDF889F994184E8, ::System::UInt64 FACD45542242DFC4, ::System::Int32 FFAEB12303ABD84A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION___C__STARTEXHIBIT_B__4_0_OFFSET))(this, EDDF889F994184E8, FACD45542242DFC4, FFAEB12303ABD84A);
		}
	};
}
