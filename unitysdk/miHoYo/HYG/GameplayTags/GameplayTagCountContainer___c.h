#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T> class DicKeyReader_1; }
namespace miHoYo::HYG { template <typename T> class DicKeyWriter_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC961020)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC961040)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C____INITREPSERIALIZER_B__68_0_OFFSET UNITYSDK_OFFSET(0xC961050)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C____INITREPSERIALIZER_B__68_1_OFFSET UNITYSDK_OFFSET(0xC961090)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCountContainer___c_TypeDefinitionIndex = 14990;

	class GameplayTagCountContainer___c : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DicKeyWriter_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet___9__68_0()
		{
			return (::miHoYo::HYG::DicKeyWriter_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagCountContainer___c_TypeDefinitionIndex)->GetStaticField(0xFD80, 2);
		}
		static ::miHoYo::HYG::DicKeyReader_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet___9__68_1()
		{
			return (::miHoYo::HYG::DicKeyReader_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagCountContainer___c_TypeDefinitionIndex)->GetStaticField(0xFD88, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagCountContainer___c_TypeDefinitionIndex)->GetStaticField(0xFD90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C__CTOR_OFFSET))(this);
		}

		::System::Void ___InitRepSerializer_b__68_0(::miHoYo::HYG::RepSerializeContext* B097285C33364F72, ::miHoYo::HYG::GameplayTags::GameplayTag B99E3E329319FAE1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C____INITREPSERIALIZER_B__68_0_OFFSET))(this, B097285C33364F72, B99E3E329319FAE1);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag ___InitRepSerializer_b__68_1(::miHoYo::HYG::RepSerializeContext* B097285C33364F72)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___C____INITREPSERIALIZER_B__68_1_OFFSET))(this, B097285C33364F72);
		}
	};
}
