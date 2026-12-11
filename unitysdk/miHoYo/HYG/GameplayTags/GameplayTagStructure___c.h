#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagNode; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8DFA60)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC8DFAA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE___C__TRYSERIALIZEJSON_B__23_0_OFFSET UNITYSDK_OFFSET(0xC8DFAB0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagStructure___c_TypeDefinitionIndex = 14766;

	class GameplayTagStructure___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure___c_TypeDefinitionIndex)->GetStaticField(0xFC60, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>** StaticGet___9__23_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure___c_TypeDefinitionIndex)->GetStaticField(0xFC68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _TrySerializeJson_b__23_0(::miHoYo::HYG::GameplayTags::GameplayTagNode* BF834F5665C88EA2, ::miHoYo::HYG::GameplayTags::GameplayTagNode* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagNode*, ::miHoYo::HYG::GameplayTags::GameplayTagNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE___C__TRYSERIALIZEJSON_B__23_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
