#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E74DDD23768453F8.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowJumpDispatchResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/A901386E0A7D206C.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class B5EA10F7CCA2963C;
class B7E36DCD38B9EC83;
class EB1FD4CABA4B53F2;
class F121F9F2A6C185C5_A8C9776FB14C6CA6;
class F121F9F2A6C185C5_B50AAA9132F68ED2;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class TrainGameCfg; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeFollowerBase_1; }
namespace miHoYo::HYG::Entities { template <typename T> class FollowRuntimeLeaderBase_1; }

#define F121F9F2A6C185C5_A09AD106099A72A6_OFFSET UNITYSDK_OFFSET(0x8A80C90)
#define F121F9F2A6C185C5_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8A81730)
#define F121F9F2A6C185C5_A2D9F1982BE927DF_OFFSET UNITYSDK_OFFSET(0x8A83350)
#define F121F9F2A6C185C5_A35C8C1BA282A39D_OFFSET UNITYSDK_OFFSET(0x8A82B80)
#define F121F9F2A6C185C5_A3E23653BA052DD0_OFFSET UNITYSDK_OFFSET(0x8A82000)
#define F121F9F2A6C185C5_A523419F5095A686_OFFSET UNITYSDK_OFFSET(0x8A83520)
#define F121F9F2A6C185C5_AB00B3DB17C8E3C9_OFFSET UNITYSDK_OFFSET(0x8A80CA0)
#define F121F9F2A6C185C5_AE2D1FDB4DF9430F_OFFSET UNITYSDK_OFFSET(0x8A83280)
#define F121F9F2A6C185C5_B04EACFFFF845FE6_OFFSET UNITYSDK_OFFSET(0x8A82900)
#define F121F9F2A6C185C5_B3B3E9A2A7BB33DF_OFFSET UNITYSDK_OFFSET(0x8A81DF0)
#define F121F9F2A6C185C5_B40182F35309B944_OFFSET UNITYSDK_OFFSET(0x8A818C0)
#define F121F9F2A6C185C5_B4BD30E6D7BDFE4C_OFFSET UNITYSDK_OFFSET(0x8A831C0)
#define F121F9F2A6C185C5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8A836F0)
#define F121F9F2A6C185C5_B79B2B6A2D565DD8_OFFSET UNITYSDK_OFFSET(0x8A81B70)
#define F121F9F2A6C185C5_E26A7A3E118F46A7_OFFSET UNITYSDK_OFFSET(0x8A830F0)
#define F121F9F2A6C185C5_E324CC87A204F703_OFFSET UNITYSDK_OFFSET(0x8A80F10)
#define F121F9F2A6C185C5_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8A82350)
#define F121F9F2A6C185C5_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8A82C30)
#define F121F9F2A6C185C5_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0x8A83340)
#define F121F9F2A6C185C5_F01E594DF6AE08A5_OFFSET UNITYSDK_OFFSET(0x8A81A90)
#define F121F9F2A6C185C5_F090ACA63A28FB35_OFFSET UNITYSDK_OFFSET(0x8A82AD0)
#define F121F9F2A6C185C5_F1E3490E8A36971B_OFFSET UNITYSDK_OFFSET(0x8A80E20)
#define F121F9F2A6C185C5_F296D5C5C31E855F_OFFSET UNITYSDK_OFFSET(0x8A830E0)
#define F121F9F2A6C185C5_F4C68585A2597918_OFFSET UNITYSDK_OFFSET(0x8A82270)
#define F121F9F2A6C185C5_F600804068CC7380_OFFSET UNITYSDK_OFFSET(0x8A81C30)
#define F121F9F2A6C185C5_F99C6D6A45D0B273_OFFSET UNITYSDK_OFFSET(0x8A828C0)
#define F121F9F2A6C185C5__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A83010)
#define F121F9F2A6C185C5__CTOR_OFFSET UNITYSDK_OFFSET(0x8A80F20)

inline static constexpr unsigned int F121F9F2A6C185C5_TypeDefinitionIndex = 20358;

class F121F9F2A6C185C5 : public ::E74DDD23768453F8
{
public:
	static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_ADCAD5FF9228DE45()
	{
		return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(F121F9F2A6C185C5_TypeDefinitionIndex)->GetStaticField(0x7108, 2);
	}
	// static const ::System::Int32 A23B1F120B7DD941 = 0x4; // 0x0
	// static const ::System::String* FE94C9AC95D99BEC; // 0x0
	::F121F9F2A6C185C5_B50AAA9132F68ED2* E0CD61D7AE5FF47B; // 0x40
	::B5EA10F7CCA2963C* FA43C32683314D12; // 0x48
	::B7E36DCD38B9EC83* BFB1E5CBBC700B74; // 0x50
	::F121F9F2A6C185C5_A8C9776FB14C6CA6* F95C4AB0D4746199; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F121F9F2A6C185C5__CCTOR_OFFSET))();
	}

	::System::Int32 A09AD106099A72A6(::miHoYo::HYG::Entities::TrainGameCfg* BB578268137759BE)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_A09AD106099A72A6_OFFSET))(this, BB578268137759BE);
	}

	::System::Void AB00B3DB17C8E3C9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_AB00B3DB17C8E3C9_OFFSET))(this);
	}

	::System::Void F1E3490E8A36971B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_F1E3490E8A36971B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* E324CC87A204F703()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeLeaderBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_E324CC87A204F703_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B40182F35309B944(::System::UInt32 F4BA1008F3DD2ED1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B40182F35309B944_OFFSET))(this, F4BA1008F3DD2ED1);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F01E594DF6AE08A5(::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_F01E594DF6AE08A5_OFFSET))(this, F2E60D63268E65F0);
	}

	::System::Boolean B79B2B6A2D565DD8(::miHoYo::HYG::Entities::TrainGameCfg*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*&))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B79B2B6A2D565DD8_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void F600804068CC7380(::EB1FD4CABA4B53F2* F38E8FCDA64AE12D)
	{
		return ((::System::Void(*)(::PVOID, ::EB1FD4CABA4B53F2*))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_F600804068CC7380_OFFSET))(this, F38E8FCDA64AE12D);
	}

	::miHoYo::HYG::Entities::FollowJumpDispatchResult B3B3E9A2A7BB33DF(::A901386E0A7D206C A92A0A9E01FA6BEC)
	{
		return ((::miHoYo::HYG::Entities::FollowJumpDispatchResult(*)(::PVOID, ::A901386E0A7D206C))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B3B3E9A2A7BB33DF_OFFSET))(this, A92A0A9E01FA6BEC);
	}

	::System::Boolean A3E23653BA052DD0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_A3E23653BA052DD0_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F4C68585A2597918(::miHoYo::HYG::Entities::PlayerFollowRole BB578268137759BE)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_F4C68585A2597918_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F99C6D6A45D0B273()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_F99C6D6A45D0B273_OFFSET))(this);
	}

	::System::Boolean B04EACFFFF845FE6(::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B04EACFFFF845FE6_OFFSET))(this, B78E6D772FA8EC33);
	}

	::System::Void F090ACA63A28FB35()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_F090ACA63A28FB35_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>* F296D5C5C31E855F()
	{
		return ((::miHoYo::HYG::Entities::FollowRuntimeFollowerBase_1<::miHoYo::HYG::Entities::TrainGameCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_F296D5C5C31E855F_OFFSET))(this);
	}

	::System::Int32 E26A7A3E118F46A7(::miHoYo::HYG::Entities::TrainGameCfg* F060E33C3417F783)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::TrainGameCfg*))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_E26A7A3E118F46A7_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void B4BD30E6D7BDFE4C(::miHoYo::HYG::Entities::PlayerFollowRole BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B4BD30E6D7BDFE4C_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Void A2D9F1982BE927DF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_A2D9F1982BE927DF_OFFSET))(this);
	}

	::System::Void A35C8C1BA282A39D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_A35C8C1BA282A39D_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowOperationResult A523419F5095A686(::System::UInt32 B78E6D772FA8EC33)
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_A523419F5095A686_OFFSET))(this, B78E6D772FA8EC33);
	}

	::System::Void AE2D1FDB4DF9430F(::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRole))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_AE2D1FDB4DF9430F_OFFSET))(this, F2E60D63268E65F0);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
