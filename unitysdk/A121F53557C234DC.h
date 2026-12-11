#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/FurnitureInteractionPlanStatus.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A05629AFA89BBDD3;
class A56DA81467C31124;
class E94DBDD2C8455E8C;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A121F53557C234DC_AF9187F0CBFCAF4D_OFFSET UNITYSDK_OFFSET(0xB9E12A0)
#define A121F53557C234DC_B4DB38081420B10A_OFFSET UNITYSDK_OFFSET(0xB9E04E0)
#define A121F53557C234DC_F1235C8751D9707A_OFFSET UNITYSDK_OFFSET(0xB9E0780)
#define A121F53557C234DC_FEEA149EEA2DE7E3_OFFSET UNITYSDK_OFFSET(0xB9E13B0)
#define A121F53557C234DC__CTOR_OFFSET UNITYSDK_OFFSET(0xB9E1C80)

inline static constexpr unsigned int A121F53557C234DC_TypeDefinitionIndex = 1108;

class A121F53557C234DC : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B4771D2FC6153603; // 0x10
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A9C0977DABD3324A; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* FB97E2ECB8D4DBD0; // 0x20
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B364F26CA25DDEB0; // 0x28
	::E94DBDD2C8455E8C* AA08B3319D79AF74; // 0x30
	::A05629AFA89BBDD3* BEE336EEC42E4E6F; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A121F53557C234DC__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus B4DB38081420B10A(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
	{
		return ((::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + A121F53557C234DC_B4DB38081420B10A_OFFSET))(this, A729875DF9D84702, F64ED9382B04CF2F, EA4F97DD668BF1E6);
	}

	::System::Void F1235C8751D9707A(::A56DA81467C31124* AF842C903AAE1D28, ::System::UInt32 F42436C2EFE7B3B4)
	{
		return ((::System::Void(*)(::PVOID, ::A56DA81467C31124*, ::System::UInt32))((::PBYTE)hIl2Cpp + A121F53557C234DC_F1235C8751D9707A_OFFSET))(this, AF842C903AAE1D28, F42436C2EFE7B3B4);
	}

	::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus FEEA149EEA2DE7E3(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag FC9FBDA2B64A092F, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
	{
		return ((::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + A121F53557C234DC_FEEA149EEA2DE7E3_OFFSET))(this, EE32B1CCBFAD5A5B, FC9FBDA2B64A092F, EA4F97DD668BF1E6);
	}

	::System::Void AF9187F0CBFCAF4D(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A121F53557C234DC_AF9187F0CBFCAF4D_OFFSET))(this, AF861BD530DB4C30);
	}
};
