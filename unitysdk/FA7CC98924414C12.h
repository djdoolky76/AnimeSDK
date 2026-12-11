#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA7CC98924414C12_A37612C6C3A589AF_OFFSET UNITYSDK_OFFSET(0xB2D1010)
#define FA7CC98924414C12_A6DE5BB8469DD358_OFFSET UNITYSDK_OFFSET(0xB2D0FF0)
#define FA7CC98924414C12_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB2D10E0)
#define FA7CC98924414C12_A80825C93BB72D30_OFFSET UNITYSDK_OFFSET(0xB2D10B0)
#define FA7CC98924414C12_AA7182BA5A635D3E_OFFSET UNITYSDK_OFFSET(0xB2D10A0)
#define FA7CC98924414C12_B7732448F2F100B5_OFFSET UNITYSDK_OFFSET(0xB2D0FC0)
#define FA7CC98924414C12_BFBF8EF53B9308FA_OFFSET UNITYSDK_OFFSET(0xB2D1000)
#define FA7CC98924414C12_E4B8CAABB5B9D695_OFFSET UNITYSDK_OFFSET(0xB2D0FE0)
#define FA7CC98924414C12_E79D6AA6F381734A_OFFSET UNITYSDK_OFFSET(0xB2D10C0)
#define FA7CC98924414C12_EAD76722F4697EC7_OFFSET UNITYSDK_OFFSET(0xB2D12F0)
#define FA7CC98924414C12_EDD5CD99FAB3B2A3_OFFSET UNITYSDK_OFFSET(0xB2D0FD0)
#define FA7CC98924414C12_EFD878F2E7BF5631_OFFSET UNITYSDK_OFFSET(0xB2D1030)
#define FA7CC98924414C12_F41285F840C70BE7_OFFSET UNITYSDK_OFFSET(0xB2D1020)
#define FA7CC98924414C12_F6B615FD074E114C_OFFSET UNITYSDK_OFFSET(0xB2D1040)
#define FA7CC98924414C12_FA679114DEDE1F80_OFFSET UNITYSDK_OFFSET(0xB2D10D0)
#define FA7CC98924414C12__CTOR_OFFSET UNITYSDK_OFFSET(0xB2D1050)

inline static constexpr unsigned int FA7CC98924414C12_TypeDefinitionIndex = 6987;

struct alignas(8) FA7CC98924414C12
{
	::miHoYo::HYG::NoiseLevel B04B26D930413EBB; // 0x10
	::System::Single A236CF7E2DD94246; // 0x14
	::System::Single ABF45F131CF7BBE9; // 0x18
	::System::Boolean ED2F59F5BBD5278B; // 0x1C
	::System::Boolean BED1349617F267C7; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Single FC4C9E60EDE8F608; // 0x20
	::System::Byte _padding1[0x4];
	::System::Action_1<::System::Boolean>* B981AD870019C118; // 0x28
	::System::Func_2<::System::Boolean, ::System::Object*>* FE979B6F6BCFB698; // 0x30
	::System::Func_1<::System::Boolean>* FD15AD1CCBFEE54E; // 0x38
	::System::Action* B734B7401B88F35C; // 0x40
	::System::Action* F97A5721BFF16636; // 0x48
	::System::Action* F6848ED620B79EBF; // 0x50
	::System::Action* B90B8EC053B85CD8; // 0x58

	::System::Void _ctor(::miHoYo::HYG::NoiseLevel B04B26D930413EBB, ::System::Single A236CF7E2DD94246, ::System::Single ABF45F131CF7BBE9, ::System::Boolean ED2F59F5BBD5278B, ::System::Boolean BED1349617F267C7, ::System::Single FC4C9E60EDE8F608, ::System::Func_1<::System::Boolean>* A628BCD633DC040B, ::System::Action* E75A9DFA70ED8BE3, ::System::Action* BAE77D325A72D8D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NoiseLevel, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Func_1<::System::Boolean>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + FA7CC98924414C12__CTOR_OFFSET))(this, B04B26D930413EBB, A236CF7E2DD94246, ABF45F131CF7BBE9, ED2F59F5BBD5278B, BED1349617F267C7, FC4C9E60EDE8F608, A628BCD633DC040B, E75A9DFA70ED8BE3, BAE77D325A72D8D0);
	}

	::System::Action* B7732448F2F100B5()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7CC98924414C12_B7732448F2F100B5_OFFSET))(this);
	}

	::System::Action* EDD5CD99FAB3B2A3()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7CC98924414C12_EDD5CD99FAB3B2A3_OFFSET))(this);
	}

	::System::Void E4B8CAABB5B9D695(::System::Func_2<::System::Boolean, ::System::Object*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Boolean, ::System::Object*>*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_E4B8CAABB5B9D695_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A6DE5BB8469DD358(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_A6DE5BB8469DD358_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BFBF8EF53B9308FA(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_BFBF8EF53B9308FA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Boolean>* A37612C6C3A589AF()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7CC98924414C12_A37612C6C3A589AF_OFFSET))(this);
	}

	::System::Action* F41285F840C70BE7()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7CC98924414C12_F41285F840C70BE7_OFFSET))(this);
	}

	::System::Void EFD878F2E7BF5631(::System::Func_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_EFD878F2E7BF5631_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F6B615FD074E114C(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_F6B615FD074E114C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Func_1<::System::Boolean>* AA7182BA5A635D3E()
	{
		return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7CC98924414C12_AA7182BA5A635D3E_OFFSET))(this);
	}

	::System::Func_2<::System::Boolean, ::System::Object*>* A80825C93BB72D30()
	{
		return ((::System::Func_2<::System::Boolean, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7CC98924414C12_A80825C93BB72D30_OFFSET))(this);
	}

	::System::Action* E79D6AA6F381734A()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA7CC98924414C12_E79D6AA6F381734A_OFFSET))(this);
	}

	::System::Void FA679114DEDE1F80(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_FA679114DEDE1F80_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EAD76722F4697EC7(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FA7CC98924414C12_EAD76722F4697EC7_OFFSET))(this, E195662459BB85EA);
	}
};
