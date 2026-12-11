#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E74DDD23768453F8.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeBase_PathHistory.h"

class F53DEE49DEED2299_E34CBDE328BD06BB;
class F53DEE49DEED2299_F45D26A868624E89;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::Entities { class TrainGameCfg; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeFollowerBase_1; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeLeaderBase_1; }

#define F53DEE49DEED2299_A10CA6FEE3DE7FFC_OFFSET UNITYSDK_OFFSET(0x8D1D050)
#define F53DEE49DEED2299_A3E31229549D71F8_OFFSET UNITYSDK_OFFSET(0x8D1CF90)
#define F53DEE49DEED2299_AD2EA144E0F363CB_OFFSET UNITYSDK_OFFSET(0x8D1D6D0)
#define F53DEE49DEED2299_B5E81D99B5B4D0F4_OFFSET UNITYSDK_OFFSET(0x8D1D080)
#define F53DEE49DEED2299_B79B2B6A2D565DD8_OFFSET UNITYSDK_OFFSET(0x8D1CED0)
#define F53DEE49DEED2299_E324CC87A204F703_OFFSET UNITYSDK_OFFSET(0x8D1D6C0)
#define F53DEE49DEED2299_E55411948F6EA08D_OFFSET UNITYSDK_OFFSET(0x8D1D390)
#define F53DEE49DEED2299_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0x8D1CEC0)
#define F53DEE49DEED2299_F01E594DF6AE08A5_OFFSET UNITYSDK_OFFSET(0x8D1CDE0)
#define F53DEE49DEED2299_F296D5C5C31E855F_OFFSET UNITYSDK_OFFSET(0x8D1D6B0)
#define F53DEE49DEED2299_F4C68585A2597918_OFFSET UNITYSDK_OFFSET(0x8D1CD00)
#define F53DEE49DEED2299_F9C42A67D737AA85_OFFSET UNITYSDK_OFFSET(0x8D1D6A0)
#define F53DEE49DEED2299_FFBDE78D7DE80192_OFFSET UNITYSDK_OFFSET(0x8D1DBA0)
#define F53DEE49DEED2299__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D1D2E0)
#define F53DEE49DEED2299__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1D710)

inline static constexpr unsigned int F53DEE49DEED2299_TypeDefinitionIndex = 21026;

class F53DEE49DEED2299 : public ::E74DDD23768453F8
{
public:
	static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_ADCAD5FF9228DE45()
	{
		return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(F53DEE49DEED2299_TypeDefinitionIndex)->GetStaticField(0x7C58, 2);
	}
	::F53DEE49DEED2299_E34CBDE328BD06BB* E0CD61D7AE5FF47B; // 0x40
	::F53DEE49DEED2299_F45D26A868624E89* F95C4AB0D4746199; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F53DEE49DEED2299__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F53DEE49DEED2299__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F4C68585A2597918(::miHoYo::HYG::Entities::PlayerFollowRole BB578268137759BE)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_F4C68585A2597918_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean B79B2B6A2D565DD8(::miHoYo::HYG::Entities::TrainGameCfg*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*&))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_B79B2B6A2D565DD8_OFFSET))(this, F060E33C3417F783);
	}

	::System::Boolean A3E31229549D71F8(::System::UInt64 E94BD42F85110AAA, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_A3E31229549D71F8_OFFSET))(this, E94BD42F85110AAA, B79C4F201FE60051);
	}

	::System::Boolean A10CA6FEE3DE7FFC(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory, ::System::Int32))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_A10CA6FEE3DE7FFC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean B5E81D99B5B4D0F4(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory& F2AAC98A0AA0C422)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory&))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_B5E81D99B5B4D0F4_OFFSET))(this, F2AAC98A0AA0C422);
	}

	::System::Boolean E55411948F6EA08D(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory F2AAC98A0AA0C422, ::System::Int32 E60026121A9A4DA1)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory, ::System::Int32))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_E55411948F6EA08D_OFFSET))(this, F2AAC98A0AA0C422, E60026121A9A4DA1);
	}

	::System::Boolean F9C42A67D737AA85(::System::UInt64 BB578268137759BE, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_F9C42A67D737AA85_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* F296D5C5C31E855F()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_F296D5C5C31E855F_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F01E594DF6AE08A5(::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_F01E594DF6AE08A5_OFFSET))(this, F2E60D63268E65F0);
	}

	::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* E324CC87A204F703()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_E324CC87A204F703_OFFSET))(this);
	}

	::System::Boolean AD2EA144E0F363CB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_AD2EA144E0F363CB_OFFSET))(this);
	}

	::System::Boolean FFBDE78D7DE80192(::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory& BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory&))((::PBYTE)hIl2Cpp + F53DEE49DEED2299_FFBDE78D7DE80192_OFFSET))(this, BB578268137759BE);
	}
};
