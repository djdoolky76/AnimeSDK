#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E184E5AE7353A8C3_A177CDDFB8B16135_OFFSET UNITYSDK_OFFSET(0xC924010)
#define E184E5AE7353A8C3_A37612C6C3A589AF_OFFSET UNITYSDK_OFFSET(0xC923F70)
#define E184E5AE7353A8C3_A6DE5BB8469DD358_OFFSET UNITYSDK_OFFSET(0xC923F90)
#define E184E5AE7353A8C3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC924030)
#define E184E5AE7353A8C3_A80825C93BB72D30_OFFSET UNITYSDK_OFFSET(0xC924020)
#define E184E5AE7353A8C3_AA7182BA5A635D3E_OFFSET UNITYSDK_OFFSET(0xC923F60)
#define E184E5AE7353A8C3_B7732448F2F100B5_OFFSET UNITYSDK_OFFSET(0xC923F80)
#define E184E5AE7353A8C3_E46CA8F0440CBD71_OFFSET UNITYSDK_OFFSET(0xC924000)
#define E184E5AE7353A8C3_E4B8CAABB5B9D695_OFFSET UNITYSDK_OFFSET(0xC923F50)
#define E184E5AE7353A8C3_EAD76722F4697EC7_OFFSET UNITYSDK_OFFSET(0xC923FA0)
#define E184E5AE7353A8C3_EDD5CD99FAB3B2A3_OFFSET UNITYSDK_OFFSET(0xC923F30)
#define E184E5AE7353A8C3_EFD878F2E7BF5631_OFFSET UNITYSDK_OFFSET(0xC923F40)
#define E184E5AE7353A8C3_F41285F840C70BE7_OFFSET UNITYSDK_OFFSET(0xC923FC0)
#define E184E5AE7353A8C3_F6B615FD074E114C_OFFSET UNITYSDK_OFFSET(0xC924220)
#define E184E5AE7353A8C3_FA679114DEDE1F80_OFFSET UNITYSDK_OFFSET(0xC923FB0)
#define E184E5AE7353A8C3__CTOR_OFFSET UNITYSDK_OFFSET(0xC923FD0)

inline static constexpr unsigned int E184E5AE7353A8C3_TypeDefinitionIndex = 14893;

struct alignas(8) E184E5AE7353A8C3
{
	::System::Single BB549DF9B08ACB9B; // 0x10
	::System::Single FD9946DC97A6D54C; // 0x14
	::System::Action_1<::System::Boolean>* B981AD870019C118; // 0x18
	::System::Func_2<::System::Boolean, ::System::Object*>* FE979B6F6BCFB698; // 0x20
	::System::Func_1<::System::Boolean>* FD15AD1CCBFEE54E; // 0x28
	::System::Action* B734B7401B88F35C; // 0x30
	::System::Action* F97A5721BFF16636; // 0x38
	::System::Action* F6848ED620B79EBF; // 0x40
	::System::Action* A3F4766BAEB2F62D; // 0x48

	::System::Void _ctor(::System::Single BB549DF9B08ACB9B, ::System::Single FD9946DC97A6D54C, ::System::Func_1<::System::Boolean>* A628BCD633DC040B, ::System::Action* E75A9DFA70ED8BE3, ::System::Action* E1708B81B5843317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Func_1<::System::Boolean>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3__CTOR_OFFSET))(this, BB549DF9B08ACB9B, FD9946DC97A6D54C, A628BCD633DC040B, E75A9DFA70ED8BE3, E1708B81B5843317);
	}

	::System::Action* EDD5CD99FAB3B2A3()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_EDD5CD99FAB3B2A3_OFFSET))(this);
	}

	::System::Void EFD878F2E7BF5631(::System::Func_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_EFD878F2E7BF5631_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E4B8CAABB5B9D695(::System::Func_2<::System::Boolean, ::System::Object*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Boolean, ::System::Object*>*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_E4B8CAABB5B9D695_OFFSET))(this, E195662459BB85EA);
	}

	::System::Func_1<::System::Boolean>* AA7182BA5A635D3E()
	{
		return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_AA7182BA5A635D3E_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* A37612C6C3A589AF()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_A37612C6C3A589AF_OFFSET))(this);
	}

	::System::Action* B7732448F2F100B5()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_B7732448F2F100B5_OFFSET))(this);
	}

	::System::Void A6DE5BB8469DD358(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_A6DE5BB8469DD358_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EAD76722F4697EC7(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_EAD76722F4697EC7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FA679114DEDE1F80(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_FA679114DEDE1F80_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action* F41285F840C70BE7()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_F41285F840C70BE7_OFFSET))(this);
	}

	::System::Void E46CA8F0440CBD71(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_E46CA8F0440CBD71_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action* A177CDDFB8B16135()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_A177CDDFB8B16135_OFFSET))(this);
	}

	::System::Func_2<::System::Boolean, ::System::Object*>* A80825C93BB72D30()
	{
		return ((::System::Func_2<::System::Boolean, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_A80825C93BB72D30_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F6B615FD074E114C(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E184E5AE7353A8C3_F6B615FD074E114C_OFFSET))(this, E195662459BB85EA);
	}
};
