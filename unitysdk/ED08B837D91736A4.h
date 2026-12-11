#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E74DDD23768453F8.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowJumpDispatchResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/A901386E0A7D206C.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class B5EA10F7CCA2963C;
class B7E36DCD38B9EC83;
class ED08B837D91736A4_A049BC07BB4CAFAD;
class ED08B837D91736A4_A1DBF98EB518087F;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class TrainGameCfg; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeFollowerBase_1; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeLeaderBase_1; }

#define ED08B837D91736A4_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8C12F30)
#define ED08B837D91736A4_A2D9F1982BE927DF_OFFSET UNITYSDK_OFFSET(0x8C13540)
#define ED08B837D91736A4_A35C8C1BA282A39D_OFFSET UNITYSDK_OFFSET(0x8C13800)
#define ED08B837D91736A4_A3E23653BA052DD0_OFFSET UNITYSDK_OFFSET(0x8C120A0)
#define ED08B837D91736A4_A523419F5095A686_OFFSET UNITYSDK_OFFSET(0x8C131A0)
#define ED08B837D91736A4_AE2D1FDB4DF9430F_OFFSET UNITYSDK_OFFSET(0x8C11FE0)
#define ED08B837D91736A4_B04EACFFFF845FE6_OFFSET UNITYSDK_OFFSET(0x8C13370)
#define ED08B837D91736A4_B3B3E9A2A7BB33DF_OFFSET UNITYSDK_OFFSET(0x8C138A0)
#define ED08B837D91736A4_B40182F35309B944_OFFSET UNITYSDK_OFFSET(0x8C13BC0)
#define ED08B837D91736A4_B4BD30E6D7BDFE4C_OFFSET UNITYSDK_OFFSET(0x8C11F20)
#define ED08B837D91736A4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8C126F0)
#define ED08B837D91736A4_B79B2B6A2D565DD8_OFFSET UNITYSDK_OFFSET(0x8C130D0)
#define ED08B837D91736A4_E324CC87A204F703_OFFSET UNITYSDK_OFFSET(0x8C130C0)
#define ED08B837D91736A4_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8C129C0)
#define ED08B837D91736A4_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8C12310)
#define ED08B837D91736A4_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0x8C13190)
#define ED08B837D91736A4_F01E594DF6AE08A5_OFFSET UNITYSDK_OFFSET(0x8C128B0)
#define ED08B837D91736A4_F090ACA63A28FB35_OFFSET UNITYSDK_OFFSET(0x8C142F0)
#define ED08B837D91736A4_F296D5C5C31E855F_OFFSET UNITYSDK_OFFSET(0x8C12890)
#define ED08B837D91736A4_F4C68585A2597918_OFFSET UNITYSDK_OFFSET(0x8C128A0)
#define ED08B837D91736A4_F6E882E420ED6044_OFFSET UNITYSDK_OFFSET(0x8C13710)
#define ED08B837D91736A4__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C13AB0)
#define ED08B837D91736A4__CTOR_OFFSET UNITYSDK_OFFSET(0x8C13D90)

inline static constexpr unsigned int ED08B837D91736A4_TypeDefinitionIndex = 2055;

class ED08B837D91736A4 : public ::E74DDD23768453F8
{
public:
	static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_ECCCFB3AEB07DFA3()
	{
		return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(ED08B837D91736A4_TypeDefinitionIndex)->GetStaticField(0x7448, 2);
	}
	static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_E39438644F089B9C()
	{
		return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(ED08B837D91736A4_TypeDefinitionIndex)->GetStaticField(0x7450, 2);
	}
	::ED08B837D91736A4_A049BC07BB4CAFAD* F95C4AB0D4746199; // 0x40
	::B5EA10F7CCA2963C* FA43C32683314D12; // 0x48
	::ED08B837D91736A4_A1DBF98EB518087F* E0CD61D7AE5FF47B; // 0x50
	::B7E36DCD38B9EC83* BFB1E5CBBC700B74; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ED08B837D91736A4__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4__CTOR_OFFSET))(this);
	}

	::System::Void B4BD30E6D7BDFE4C(::miHoYo::HYG::Entities::PlayerFollowRole BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + ED08B837D91736A4_B4BD30E6D7BDFE4C_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean A3E23653BA052DD0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_A3E23653BA052DD0_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED08B837D91736A4_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED08B837D91736A4_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* F296D5C5C31E855F()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_F296D5C5C31E855F_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F4C68585A2597918(::miHoYo::HYG::Entities::PlayerFollowRole BB578268137759BE)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + ED08B837D91736A4_F4C68585A2597918_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ED08B837D91736A4_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED08B837D91736A4_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* E324CC87A204F703()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_E324CC87A204F703_OFFSET))(this);
	}

	::System::Boolean B79B2B6A2D565DD8(::miHoYo::HYG::Entities::TrainGameCfg*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*&))((::PBYTE)hIl2Cpp + ED08B837D91736A4_B79B2B6A2D565DD8_OFFSET))(this, F060E33C3417F783);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_EA8651BF27CC47C8_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult A523419F5095A686(::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ED08B837D91736A4_A523419F5095A686_OFFSET))(this, B78E6D772FA8EC33);
	}

	::System::Boolean B04EACFFFF845FE6(::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ED08B837D91736A4_B04EACFFFF845FE6_OFFSET))(this, B78E6D772FA8EC33);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F01E594DF6AE08A5(::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + ED08B837D91736A4_F01E594DF6AE08A5_OFFSET))(this, F2E60D63268E65F0);
	}

	::System::Void AE2D1FDB4DF9430F(::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + ED08B837D91736A4_AE2D1FDB4DF9430F_OFFSET))(this, F2E60D63268E65F0);
	}

	::System::Void F6E882E420ED6044()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_F6E882E420ED6044_OFFSET))(this);
	}

	::System::Void A35C8C1BA282A39D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_A35C8C1BA282A39D_OFFSET))(this);
	}

	::System::Void A2D9F1982BE927DF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_A2D9F1982BE927DF_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::FollowJumpDispatchResult B3B3E9A2A7BB33DF(::A901386E0A7D206C A92A0A9E01FA6BEC)
	{
		return ((::miHoYo::HYG::Entities::FollowJumpDispatchResult(*)(::PVOID, ::A901386E0A7D206C))((::PBYTE)hIl2Cpp + ED08B837D91736A4_B3B3E9A2A7BB33DF_OFFSET))(this, A92A0A9E01FA6BEC);
	}

	::System::Boolean B40182F35309B944(::System::UInt32 F4BA1008F3DD2ED1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ED08B837D91736A4_B40182F35309B944_OFFSET))(this, F4BA1008F3DD2ED1);
	}

	::System::Void F090ACA63A28FB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED08B837D91736A4_F090ACA63A28FB35_OFFSET))(this);
	}
};
