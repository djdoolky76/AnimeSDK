#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/A000C1D3B5C4BCF0.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/F5AABF28CC7100FD.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define EE5CC578F85A66CC_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xADA34F0)
#define EE5CC578F85A66CC_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xADA3500)
#define EE5CC578F85A66CC_A22927EBDA245D7C_OFFSET UNITYSDK_OFFSET(0xADA32C0)
#define EE5CC578F85A66CC_A4C17A8077A4598A_OFFSET UNITYSDK_OFFSET(0xADA29B0)
#define EE5CC578F85A66CC_A88403DDD8BC1BDE_OFFSET UNITYSDK_OFFSET(0xADA38D0)
#define EE5CC578F85A66CC_B5DC7AD887B946D4_OFFSET UNITYSDK_OFFSET(0xADA37B0)
#define EE5CC578F85A66CC_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xADA25F0)
#define EE5CC578F85A66CC_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xADA35B0)
#define EE5CC578F85A66CC_B78CD93A0792AEE2_OFFSET UNITYSDK_OFFSET(0xADA37C0)
#define EE5CC578F85A66CC_B7C4CF3C28FC0C00_OFFSET UNITYSDK_OFFSET(0xADA30C0)
#define EE5CC578F85A66CC_B9E5CD8E965D6C27_OFFSET UNITYSDK_OFFSET(0xADA28D0)
#define EE5CC578F85A66CC_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xADA2C20)
#define EE5CC578F85A66CC_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xADA32B0)
#define EE5CC578F85A66CC_E050858676E6D0A2_OFFSET UNITYSDK_OFFSET(0xADA2870)
#define EE5CC578F85A66CC_E2B769389B1340A5_OFFSET UNITYSDK_OFFSET(0xADA26A0)
#define EE5CC578F85A66CC_E452B10E6117344F_OFFSET UNITYSDK_OFFSET(0xADA3750)
#define EE5CC578F85A66CC_E689371273797693_OFFSET UNITYSDK_OFFSET(0xADA3740)
#define EE5CC578F85A66CC_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xADA26B0)
#define EE5CC578F85A66CC_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xADA3430)
#define EE5CC578F85A66CC_F05DF5D42A4DC641_OFFSET UNITYSDK_OFFSET(0xADA2BC0)
#define EE5CC578F85A66CC_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xADA35E0)
#define EE5CC578F85A66CC_FAC4F59BE39CE35C_OFFSET UNITYSDK_OFFSET(0xADA2AE0)
#define EE5CC578F85A66CC_FFCCE86BC9E1A297_OFFSET UNITYSDK_OFFSET(0xADA3730)
#define EE5CC578F85A66CC__CTOR_OFFSET UNITYSDK_OFFSET(0xADA33E0)

inline static constexpr unsigned int EE5CC578F85A66CC_TypeDefinitionIndex = 5153;

class EE5CC578F85A66CC : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::AF2008D5CF2D06C9* FBAAFDC38610E123; // 0x30
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* EF039B5752EF7445; // 0x38
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E26FE998CE7DF8BF; // 0x40
	::AF2008D5CF2D06C9* BE7E7D27CDF20183; // 0x48
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* B979C1543F7EF96C; // 0x50
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* FEFB7E79D1BF7671; // 0x58
	::AF2008D5CF2D06C9* F36F83C895F266DA; // 0x60
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* E6F1AB2A082E254A; // 0x68
	::miHoYo::HYG::Entities::Entity FA9AE83B6DA40CCE; // 0x70
	::System::UInt32 A347697D20062C37; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::Entity E2B769389B1340A5()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_E2B769389B1340A5_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::BCD90F8D9F27B09A E050858676E6D0A2()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_E050858676E6D0A2_OFFSET))(this);
	}

	::System::Void B9E5CD8E965D6C27(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_B9E5CD8E965D6C27_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void A4C17A8077A4598A(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_A4C17A8077A4598A_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void FAC4F59BE39CE35C(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_FAC4F59BE39CE35C_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::BCD90F8D9F27B09A F05DF5D42A4DC641()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_F05DF5D42A4DC641_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A22927EBDA245D7C(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_A22927EBDA245D7C_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FFCCE86BC9E1A297(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_FFCCE86BC9E1A297_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::BCD90F8D9F27B09A E452B10E6117344F()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_E452B10E6117344F_OFFSET))(this);
	}

	::System::Void B7C4CF3C28FC0C00(::System::Boolean AA48E38B622BB5E8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_B7C4CF3C28FC0C00_OFFSET))(this, AA48E38B622BB5E8);
	}

	::System::UInt32 B5DC7AD887B946D4()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_B5DC7AD887B946D4_OFFSET))(this);
	}

	::System::Void B78CD93A0792AEE2(::F5AABF28CC7100FD E60C781D5FF2FD9B, ::A000C1D3B5C4BCF0 EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_B78CD93A0792AEE2_OFFSET))(this, E60C781D5FF2FD9B, EFF8DE3240CAF48C);
	}

	::System::Void A88403DDD8BC1BDE(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EE5CC578F85A66CC_A88403DDD8BC1BDE_OFFSET))(this, E195662459BB85EA);
	}
};
