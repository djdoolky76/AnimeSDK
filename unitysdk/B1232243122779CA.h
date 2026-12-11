#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/FurnitureInteractionPlanStatus.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A121F53557C234DC;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1232243122779CA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE7DC30)
#define B1232243122779CA_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xBE7DD10)
#define B1232243122779CA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBE7DD00)
#define B1232243122779CA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBE7DDB0)
#define B1232243122779CA__CTOR_OFFSET UNITYSDK_OFFSET(0xBE7DDC0)

inline static constexpr unsigned int B1232243122779CA_TypeDefinitionIndex = 10973;

struct alignas(8) B1232243122779CA
{
	::A121F53557C234DC* EA5AB361E7F58C17; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag EC1781A6CE5C0C0E; // 0x18
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B17D3DCDD5687F09; // 0x20
	::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus F3CF55BEF90CFF0E; // 0x28

	::System::Void _ctor(::A121F53557C234DC* E1EA35DA6930C934, ::miHoYo::HYG::GameplayTags::GameplayTag FC9FBDA2B64A092F, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::PVOID, ::A121F53557C234DC*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B1232243122779CA__CTOR_OFFSET))(this, E1EA35DA6930C934, FC9FBDA2B64A092F, ECBE07B088EA8FC7);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1232243122779CA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus))((::PBYTE)hIl2Cpp + B1232243122779CA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1232243122779CA_A988DC1728805187_OFFSET))(this);
	}

	::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + B1232243122779CA_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
