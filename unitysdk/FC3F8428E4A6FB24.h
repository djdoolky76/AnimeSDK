#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::EntityBlueprint { class EntityBlueprint; }

#define FC3F8428E4A6FB24_A3289DB0CFB179BA_OFFSET UNITYSDK_OFFSET(0xB8720D0)
#define FC3F8428E4A6FB24_AC3B729F4BCA0496_OFFSET UNITYSDK_OFFSET(0xB871CF0)
#define FC3F8428E4A6FB24_E1E2405E049A11CD_OFFSET UNITYSDK_OFFSET(0xB871EB0)
#define FC3F8428E4A6FB24_E4635EB71761C7BA_OFFSET UNITYSDK_OFFSET(0xB872500)
#define FC3F8428E4A6FB24_EBA1DB3FCE6B0F6B_OFFSET UNITYSDK_OFFSET(0xB872790)
#define FC3F8428E4A6FB24_EBADB4AA7703FF36_OFFSET UNITYSDK_OFFSET(0xB872310)
#define FC3F8428E4A6FB24_EBD83B124903F497_OFFSET UNITYSDK_OFFSET(0xB871DE0)
#define FC3F8428E4A6FB24_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB8718B0)
#define FC3F8428E4A6FB24_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB872620)
#define FC3F8428E4A6FB24_FA392627ABF9FDB6_OFFSET UNITYSDK_OFFSET(0xB872260)
#define FC3F8428E4A6FB24_FA4381875BC12993_OFFSET UNITYSDK_OFFSET(0xB872A50)
#define FC3F8428E4A6FB24__CTOR_OFFSET UNITYSDK_OFFSET(0xB8717E0)

inline static constexpr unsigned int FC3F8428E4A6FB24_TypeDefinitionIndex = 9160;

class FC3F8428E4A6FB24 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Hash128, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*>* A19E44D434223442; // 0x10
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Hash128, ::System::String*>* E22876202725C826; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean EBD83B124903F497(::UnityEngine::Hash128 B82055F8FF1D81C4, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*& E361C7E20F3107B2)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Hash128, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*&))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_EBD83B124903F497_OFFSET))(this, B82055F8FF1D81C4, E361C7E20F3107B2);
	}

	static ::System::Int32 A3289DB0CFB179BA(::System::String* F3750C4E81B54C2E, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
	{
		return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_A3289DB0CFB179BA_OFFSET))(F3750C4E81B54C2E, BE821AEA28752116, E45CE7A56D9DD493);
	}

	static ::System::Boolean FA392627ABF9FDB6(::System::Char E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_FA392627ABF9FDB6_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean EBADB4AA7703FF36(::System::String* F3750C4E81B54C2E, ::System::Int32 F1B298235A248018, ::System::Int32 FBA68A597204C955, ::UnityEngine::Hash128& B82055F8FF1D81C4)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_EBADB4AA7703FF36_OFFSET))(F3750C4E81B54C2E, F1B298235A248018, FBA68A597204C955, B82055F8FF1D81C4);
	}

	::System::Boolean E1E2405E049A11CD(::UnityEngine::Hash128 B82055F8FF1D81C4, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*& E361C7E20F3107B2)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Hash128, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*&))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_E1E2405E049A11CD_OFFSET))(this, B82055F8FF1D81C4, E361C7E20F3107B2);
	}

	::System::Boolean E4635EB71761C7BA(::UnityEngine::Hash128 B82055F8FF1D81C4, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*& B9480CA17D5C4EE5)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Hash128, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*&))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_E4635EB71761C7BA_OFFSET))(this, B82055F8FF1D81C4, B9480CA17D5C4EE5);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::System::Boolean EBA1DB3FCE6B0F6B(::System::String* ED98CF975E7FF3B0, ::System::Int32& F1B298235A248018, ::System::Int32& FBA68A597204C955)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_EBA1DB3FCE6B0F6B_OFFSET))(ED98CF975E7FF3B0, F1B298235A248018, FBA68A597204C955);
	}

	static ::System::Boolean FA4381875BC12993(::System::String* ED98CF975E7FF3B0, ::System::String*& B9590D8A0E5BD334, ::UnityEngine::Hash128& B82055F8FF1D81C4)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*&, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_FA4381875BC12993_OFFSET))(ED98CF975E7FF3B0, B9590D8A0E5BD334, B82055F8FF1D81C4);
	}

	static ::System::Boolean AC3B729F4BCA0496(::System::String* F3750C4E81B54C2E, ::UnityEngine::Hash128& B82055F8FF1D81C4)
	{
		return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + FC3F8428E4A6FB24_AC3B729F4BCA0496_OFFSET))(F3750C4E81B54C2E, B82055F8FF1D81C4);
	}
};
