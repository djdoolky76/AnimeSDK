#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T> class DicKeyReader_1; }
namespace miHoYo::HYG { template <typename T> class DicKeyWriter_1; }

#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBBCCE0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCBBCD00)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C____INITREPSERIALIZER_B__73_0_OFFSET UNITYSDK_OFFSET(0xCBBCD10)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C____INITREPSERIALIZER_B__73_1_OFFSET UNITYSDK_OFFSET(0xCBBCD50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCStateManager___c_TypeDefinitionIndex = 15566;

	class LCStateManager___c : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DicKeyWriter_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet___9__73_0()
		{
			return (::miHoYo::HYG::DicKeyWriter_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(LCStateManager___c_TypeDefinitionIndex)->GetStaticField(0x100A8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LCStateManager___c_TypeDefinitionIndex)->GetStaticField(0x100B0, 2);
		}
		static ::miHoYo::HYG::DicKeyReader_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet___9__73_1()
		{
			return (::miHoYo::HYG::DicKeyReader_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(LCStateManager___c_TypeDefinitionIndex)->GetStaticField(0x100B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void ___InitRepSerializer_b__73_0(::miHoYo::HYG::RepSerializeContext* B097285C33364F72, ::miHoYo::HYG::GameplayTags::GameplayTag B99E3E329319FAE1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C____INITREPSERIALIZER_B__73_0_OFFSET))(this, B097285C33364F72, B99E3E329319FAE1);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag ___InitRepSerializer_b__73_1(::miHoYo::HYG::RepSerializeContext* B097285C33364F72)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___C____INITREPSERIALIZER_B__73_1_OFFSET))(this, B097285C33364F72);
		}
	};
}
