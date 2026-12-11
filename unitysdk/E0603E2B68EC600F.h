#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E74DDD23768453F8.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeBase_PathHistory.h"

class E0603E2B68EC600F_E27303BD525695C0;
class E0603E2B68EC600F_F5D07106CF387FD3;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::Entities { class TrainGameCfg; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeFollowerBase_1; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeLeaderBase_1; }

#define E0603E2B68EC600F_A10CA6FEE3DE7FFC_OFFSET UNITYSDK_OFFSET(0xCEFF1F0)
#define E0603E2B68EC600F_A3E31229549D71F8_OFFSET UNITYSDK_OFFSET(0xCEFF130)
#define E0603E2B68EC600F_AD2EA144E0F363CB_OFFSET UNITYSDK_OFFSET(0xCEFF490)
#define E0603E2B68EC600F_B5E81D99B5B4D0F4_OFFSET UNITYSDK_OFFSET(0xCEFF230)
#define E0603E2B68EC600F_B79B2B6A2D565DD8_OFFSET UNITYSDK_OFFSET(0xCEFFE10)
#define E0603E2B68EC600F_E324CC87A204F703_OFFSET UNITYSDK_OFFSET(0xCF00120)
#define E0603E2B68EC600F_E490C0826371B7DD_OFFSET UNITYSDK_OFFSET(0xCEFFED0)
#define E0603E2B68EC600F_E55411948F6EA08D_OFFSET UNITYSDK_OFFSET(0xCEFFA10)
#define E0603E2B68EC600F_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xCEFFE00)
#define E0603E2B68EC600F_F01E594DF6AE08A5_OFFSET UNITYSDK_OFFSET(0xCEFF050)
#define E0603E2B68EC600F_F296D5C5C31E855F_OFFSET UNITYSDK_OFFSET(0xCEFF220)
#define E0603E2B68EC600F_F4C68585A2597918_OFFSET UNITYSDK_OFFSET(0xCEFFD20)
#define E0603E2B68EC600F_F9C42A67D737AA85_OFFSET UNITYSDK_OFFSET(0xCEFF040)
#define E0603E2B68EC600F_FFBDE78D7DE80192_OFFSET UNITYSDK_OFFSET(0xCF00130)
#define E0603E2B68EC600F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEFF4D0)
#define E0603E2B68EC600F__CTOR_OFFSET UNITYSDK_OFFSET(0xCEFF580)

inline static constexpr unsigned int E0603E2B68EC600F_TypeDefinitionIndex = 16760;

class E0603E2B68EC600F : public ::E74DDD23768453F8
{
public:
	static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_ADCAD5FF9228DE45()
	{
		return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(E0603E2B68EC600F_TypeDefinitionIndex)->GetStaticField(0x104D0, 2);
	}
	::E0603E2B68EC600F_E27303BD525695C0* E0CD61D7AE5FF47B; // 0x40
	::E0603E2B68EC600F_F5D07106CF387FD3* F95C4AB0D4746199; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E0603E2B68EC600F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0603E2B68EC600F__CTOR_OFFSET))(this);
	}

	::System::Boolean F9C42A67D737AA85(::System::UInt64 BB578268137759BE, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_F9C42A67D737AA85_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F01E594DF6AE08A5(::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_F01E594DF6AE08A5_OFFSET))(this, F2E60D63268E65F0);
	}

	::System::Boolean A3E31229549D71F8(::System::UInt64 E94BD42F85110AAA, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_A3E31229549D71F8_OFFSET))(this, E94BD42F85110AAA, B79C4F201FE60051);
	}

	::System::Boolean A10CA6FEE3DE7FFC(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory, ::System::Int32))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_A10CA6FEE3DE7FFC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* F296D5C5C31E855F()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_F296D5C5C31E855F_OFFSET))(this);
	}

	::System::Boolean B5E81D99B5B4D0F4(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory& F2AAC98A0AA0C422)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory&))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_B5E81D99B5B4D0F4_OFFSET))(this, F2AAC98A0AA0C422);
	}

	::System::Boolean AD2EA144E0F363CB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_AD2EA144E0F363CB_OFFSET))(this);
	}

	::System::Boolean E55411948F6EA08D(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory F2AAC98A0AA0C422, ::System::Int32 E60026121A9A4DA1)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory, ::System::Int32))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_E55411948F6EA08D_OFFSET))(this, F2AAC98A0AA0C422, E60026121A9A4DA1);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F4C68585A2597918(::miHoYo::HYG::Entities::PlayerFollowRole BB578268137759BE)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_F4C68585A2597918_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean B79B2B6A2D565DD8(::miHoYo::HYG::Entities::TrainGameCfg*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*&))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_B79B2B6A2D565DD8_OFFSET))(this, F060E33C3417F783);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult E490C0826371B7DD(::System::Single E88D248FCFA01754, ::System::Single B62FF7703E360D64)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_E490C0826371B7DD_OFFSET))(this, E88D248FCFA01754, B62FF7703E360D64);
	}

	::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* E324CC87A204F703()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_E324CC87A204F703_OFFSET))(this);
	}

	::System::Boolean FFBDE78D7DE80192(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory& BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory&))((::PBYTE)hIl2Cpp + E0603E2B68EC600F_FFBDE78D7DE80192_OFFSET))(this, BB578268137759BE);
	}
};
