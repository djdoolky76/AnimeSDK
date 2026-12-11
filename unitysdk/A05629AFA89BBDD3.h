#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/FurnitureInteractionPlanStatus.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class E94DBDD2C8455E8C;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A05629AFA89BBDD3_B81F6D9E2468E278_OFFSET UNITYSDK_OFFSET(0xCEA6D80)
#define A05629AFA89BBDD3_FB03C3C964838AB1_OFFSET UNITYSDK_OFFSET(0xCEA5B30)
#define A05629AFA89BBDD3__CTOR_OFFSET UNITYSDK_OFFSET(0xCEA5A90)

inline static constexpr unsigned int A05629AFA89BBDD3_TypeDefinitionIndex = 16598;

class A05629AFA89BBDD3 : public ::System::Object
{
public:
	::Il2CppArray<::System::Boolean>* FAD026A7D071036A; // 0x10
	::Il2CppArray<::System::Int32>* F5B18D29ACF2F47B; // 0x18
	::Il2CppArray<::System::Int32>* EDBF89ECAACEB137; // 0x20
	::Il2CppArray<::System::Int32>* ADCECE48EA79BDB7; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* BB2006605B8A875A; // 0x30
	::Il2CppArray<::System::Int32>* BAECD6DCEAE8C341; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A05629AFA89BBDD3__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus FB03C3C964838AB1(::E94DBDD2C8455E8C* B9480CA17D5C4EE5, ::System::UInt32 F64ED9382B04CF2F, ::System::Collections::Generic::HashSet_1<::System::UInt32>* A1F93E4A09C953A7, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
	{
		return ((::miHoYo::HYG::EntityInteract::FurnitureInteractionPlanStatus(*)(::PVOID, ::E94DBDD2C8455E8C*, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + A05629AFA89BBDD3_FB03C3C964838AB1_OFFSET))(this, B9480CA17D5C4EE5, F64ED9382B04CF2F, A1F93E4A09C953A7, EA4F97DD668BF1E6);
	}

	static ::System::Void B81F6D9E2468E278(::System::Int32 E4A1E691C4AF0F81, ::System::UInt32 B68FE63E3C4511BA, ::System::Int32 F751DC2210EF5E40, ::System::Int32 E057D08350A22FE4, ::System::Int32& E45CE7A56D9DD493, ::System::UInt32& FC69143A11264A67, ::System::Int32& FFE5F85C6BD23FAA, ::System::Int32& A09D23ABBB5974EE)
	{
		return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::UInt32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + A05629AFA89BBDD3_B81F6D9E2468E278_OFFSET))(E4A1E691C4AF0F81, B68FE63E3C4511BA, F751DC2210EF5E40, E057D08350A22FE4, E45CE7A56D9DD493, FC69143A11264A67, FFE5F85C6BD23FAA, A09D23ABBB5974EE);
	}
};
