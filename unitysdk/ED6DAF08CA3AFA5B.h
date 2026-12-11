#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F8B18CF0D010379C.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class ReplicatedDirtyDic_3; }
namespace miHoYo::HYG::EntityBlueprint { class EntityBlueprint; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class HScriptVariableContainer; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableContainerReplicationObserver; }

#define ED6DAF08CA3AFA5B_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xAB45F30)
#define ED6DAF08CA3AFA5B_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAB45BE0)
#define ED6DAF08CA3AFA5B_A2611A30F2216512_OFFSET UNITYSDK_OFFSET(0xAB45DD0)
#define ED6DAF08CA3AFA5B_A51CC0A2270979BB_OFFSET UNITYSDK_OFFSET(0xAB46B50)
#define ED6DAF08CA3AFA5B_AF1727A42020F029_OFFSET UNITYSDK_OFFSET(0xAB45490)
#define ED6DAF08CA3AFA5B_AFD13A4E80627112_OFFSET UNITYSDK_OFFSET(0xAB458A0)
#define ED6DAF08CA3AFA5B_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAB45FF0)
#define ED6DAF08CA3AFA5B_B7D9E617DB988B8D_OFFSET UNITYSDK_OFFSET(0xAB45740)
#define ED6DAF08CA3AFA5B_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAB45790)
#define ED6DAF08CA3AFA5B_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xAB46210)
#define ED6DAF08CA3AFA5B_E38F4C10956AFEA7_OFFSET UNITYSDK_OFFSET(0xAB459B0)
#define ED6DAF08CA3AFA5B_E4CA7FC174CF2528_OFFSET UNITYSDK_OFFSET(0xAB45670)
#define ED6DAF08CA3AFA5B_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAB47100)
#define ED6DAF08CA3AFA5B_E97351D77338670D_OFFSET UNITYSDK_OFFSET(0xAB465E0)
#define ED6DAF08CA3AFA5B_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAB46B60)
#define ED6DAF08CA3AFA5B_ECC41FFADC009733_OFFSET UNITYSDK_OFFSET(0xAB46510)
#define ED6DAF08CA3AFA5B_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xAB455C0)
#define ED6DAF08CA3AFA5B_F172634DB4870E1B_OFFSET UNITYSDK_OFFSET(0xAB458B0)
#define ED6DAF08CA3AFA5B_FD0E6C053D6A0C13_OFFSET UNITYSDK_OFFSET(0xAB45B00)
#define ED6DAF08CA3AFA5B__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB461F0)
#define ED6DAF08CA3AFA5B__CTOR_OFFSET UNITYSDK_OFFSET(0xAB45EC0)

inline static constexpr unsigned int ED6DAF08CA3AFA5B_TypeDefinitionIndex = 4228;

class ED6DAF08CA3AFA5B : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ED6DAF08CA3AFA5B_TypeDefinitionIndex)->GetStaticField(0x799E, 1);
	}
	::miHoYo::HYG::Scripting::HScriptVariableContainer* A96A375483750AAB; // 0x10
	::miHoYo::HYG::ReplicatedDirtyDic_3<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*, ::ED6DAF08CA3AFA5B*>* B67D3C1D1BDB1043; // 0x18
	::F8B18CF0D010379C BF461FDCFF5D3F6F; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B__CCTOR_OFFSET))();
	}

	::System::Boolean AF1727A42020F029(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_AF1727A42020F029_OFFSET))(this, E97321418604C9E7);
	}

	::System::Void EEC32A73BEA7FF1C(::UnityEngine::Hash128 B82055F8FF1D81C4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_EEC32A73BEA7FF1C_OFFSET))(this, B82055F8FF1D81C4);
	}

	::System::Void E4CA7FC174CF2528(::miHoYo::HYG::EntityBlueprint::EntityBlueprint* B9480CA17D5C4EE5, ::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver* E1A0E9AA71A50DB5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*, ::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E4CA7FC174CF2528_OFFSET))(this, B9480CA17D5C4EE5, E1A0E9AA71A50DB5);
	}

	::System::Int32 B7D9E617DB988B8D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_B7D9E617DB988B8D_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::miHoYo::HYG::Scripting::HScriptVariableContainer* AFD13A4E80627112()
	{
		return ((::miHoYo::HYG::Scripting::HScriptVariableContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_AFD13A4E80627112_OFFSET))(this);
	}

	::System::Void F172634DB4870E1B(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_F172634DB4870E1B_OFFSET))(this, E97321418604C9E7);
	}

	::System::Boolean E38F4C10956AFEA7(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E38F4C10956AFEA7_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
	}

	::System::Void FD0E6C053D6A0C13(::miHoYo::HYG::EntityBlueprint::EntityBlueprint* B9480CA17D5C4EE5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_FD0E6C053D6A0C13_OFFSET))(this, B9480CA17D5C4EE5);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean A2611A30F2216512(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_A2611A30F2216512_OFFSET))(this, E97321418604C9E7);
	}

	::System::Void A11DAFA8EFF67FC0(::miHoYo::HYG::EntityBlueprint::EntityBlueprint* B9480CA17D5C4EE5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_A11DAFA8EFF67FC0_OFFSET))(this, B9480CA17D5C4EE5);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_BF237D71814E0515_OFFSET))();
	}

	::System::Void ECC41FFADC009733(::miHoYo::HYG::EntityBlueprint::EntityBlueprint* B9480CA17D5C4EE5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_ECC41FFADC009733_OFFSET))(this, B9480CA17D5C4EE5);
	}

	::System::Void E97351D77338670D(::miHoYo::HYG::EntityBlueprint::EntityBlueprint* B9480CA17D5C4EE5, ::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver* E1A0E9AA71A50DB5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityBlueprint::EntityBlueprint*, ::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E97351D77338670D_OFFSET))(this, B9480CA17D5C4EE5, E1A0E9AA71A50DB5);
	}

	::UnityEngine::Hash128 A51CC0A2270979BB()
	{
		return ((::UnityEngine::Hash128(*)(::PVOID))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_A51CC0A2270979BB_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
