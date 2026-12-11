#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities::Interaction { class ConstraintBase; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_1_OFFSET UNITYSDK_OFFSET(0xCDBD940)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_2_OFFSET UNITYSDK_OFFSET(0xCDBDB50)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_3_OFFSET UNITYSDK_OFFSET(0xCDBDF80)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xCDBD2C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xCDBD7C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDBDA50)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_INITCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xCDBD870)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS__CTOR_OFFSET UNITYSDK_OFFSET(0xCDBD7D0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionConstraints_TypeDefinitionIndex = 16278;

	class InteractionConstraints : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::ConfigVarContext** StaticGet__buttonInfoConfigVarContext()
		{
			return (::miHoYo::HYG::DataSharing::ConfigVarContext**)Il2CppClass::FromTypeDefinitionIndex(InteractionConstraints_TypeDefinitionIndex)->GetStaticField(0x10298, 2);
		}
		::System::Boolean ignoreTerrainHeightCheck; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::ConstraintBase*>* _constraints; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckConstraints(::EE00818FF6CA6467 E4E69992E0B03454, ::System::Boolean B53DB79B508E7707, ::System::Boolean E51BD9C8F4E202E4, ::System::String*& E963C1507DEECD21)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467, ::System::Boolean, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_OFFSET))(this, E4E69992E0B03454, B53DB79B508E7707, E51BD9C8F4E202E4, E963C1507DEECD21);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::ConstraintBase*>* get_Constraints()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::ConstraintBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_GET_CONSTRAINTS_OFFSET))(this);
		}

		::System::Boolean CheckConstraints_1(::EE00818FF6CA6467 E4E69992E0B03454, ::System::Boolean B53DB79B508E7707, ::System::Boolean E51BD9C8F4E202E4)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_1_OFFSET))(this, E4E69992E0B03454, B53DB79B508E7707, E51BD9C8F4E202E4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InitConstraints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_INITCONSTRAINTS_OFFSET))(this);
		}

		::System::Boolean CheckConstraints_2(::EFDC89E3C0D5BF0F E4E69992E0B03454, ::System::Boolean B53DB79B508E7707, ::System::Boolean E51BD9C8F4E202E4, ::System::String*& E963C1507DEECD21)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F, ::System::Boolean, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_2_OFFSET))(this, E4E69992E0B03454, B53DB79B508E7707, E51BD9C8F4E202E4, E963C1507DEECD21);
		}

		::System::Boolean CheckConstraints_3(::EFDC89E3C0D5BF0F E4E69992E0B03454, ::System::Boolean B53DB79B508E7707, ::System::Boolean E51BD9C8F4E202E4)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCONSTRAINTS_CHECKCONSTRAINTS_3_OFFSET))(this, E4E69992E0B03454, B53DB79B508E7707, E51BD9C8F4E202E4);
		}
	};
}
