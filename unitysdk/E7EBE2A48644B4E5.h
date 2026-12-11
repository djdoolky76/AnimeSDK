#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FE9E9478038CE3A1;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E7EBE2A48644B4E5_A26CEB93AEFE3920_OFFSET UNITYSDK_OFFSET(0xCCD9210)
#define E7EBE2A48644B4E5_A37612C6C3A589AF_OFFSET UNITYSDK_OFFSET(0xCCD9030)
#define E7EBE2A48644B4E5_A6A0C85E086C2495_OFFSET UNITYSDK_OFFSET(0xCCD9060)
#define E7EBE2A48644B4E5_A6DE5BB8469DD358_OFFSET UNITYSDK_OFFSET(0xCCD8FC0)
#define E7EBE2A48644B4E5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCCD9340)
#define E7EBE2A48644B4E5_A80825C93BB72D30_OFFSET UNITYSDK_OFFSET(0xCCD9050)
#define E7EBE2A48644B4E5_AA7182BA5A635D3E_OFFSET UNITYSDK_OFFSET(0xCCD8FB0)
#define E7EBE2A48644B4E5_B7732448F2F100B5_OFFSET UNITYSDK_OFFSET(0xCCD9310)
#define E7EBE2A48644B4E5_E4B8CAABB5B9D695_OFFSET UNITYSDK_OFFSET(0xCCD9330)
#define E7EBE2A48644B4E5_EAD76722F4697EC7_OFFSET UNITYSDK_OFFSET(0xCCD9320)
#define E7EBE2A48644B4E5_EDD5CD99FAB3B2A3_OFFSET UNITYSDK_OFFSET(0xCCD94C0)
#define E7EBE2A48644B4E5_EFD878F2E7BF5631_OFFSET UNITYSDK_OFFSET(0xCCD9040)
#define E7EBE2A48644B4E5_F41285F840C70BE7_OFFSET UNITYSDK_OFFSET(0xCCD94D0)
#define E7EBE2A48644B4E5_F6B615FD074E114C_OFFSET UNITYSDK_OFFSET(0xCCD9020)
#define E7EBE2A48644B4E5_FA679114DEDE1F80_OFFSET UNITYSDK_OFFSET(0xCCD8FA0)
#define E7EBE2A48644B4E5__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD8FD0)

inline static constexpr unsigned int E7EBE2A48644B4E5_TypeDefinitionIndex = 16002;

struct alignas(8) E7EBE2A48644B4E5
{
	::UnityEngine::Vector3 ED9FD92D0FB4EAA0; // 0x10
	::System::Single A285B59548E46011; // 0x1C
	::System::Single F117D6EABE60D695; // 0x20
	::System::Single E9FDBD2BB59AD55A; // 0x24
	::System::Action_1<::System::Boolean>* B981AD870019C118; // 0x28
	::System::Func_2<::System::Boolean, ::System::Object*>* FE979B6F6BCFB698; // 0x30
	::System::Func_1<::System::Boolean>* FD15AD1CCBFEE54E; // 0x38
	::System::Action* B734B7401B88F35C; // 0x40
	::System::Action* F97A5721BFF16636; // 0x48
	::System::Action* F6848ED620B79EBF; // 0x50

	::System::Void _ctor(::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::System::Single A285B59548E46011, ::System::Single F117D6EABE60D695, ::System::Single E9FDBD2BB59AD55A, ::System::Action* BD2DBFFA0C2994EA, ::System::Action* F141CFEBBE32BD79, ::System::Action* E75A9DFA70ED8BE3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5__CTOR_OFFSET))(this, ED9FD92D0FB4EAA0, A285B59548E46011, F117D6EABE60D695, E9FDBD2BB59AD55A, BD2DBFFA0C2994EA, F141CFEBBE32BD79, E75A9DFA70ED8BE3);
	}

	::System::Void FA679114DEDE1F80(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_FA679114DEDE1F80_OFFSET))(this, E195662459BB85EA);
	}

	::System::Func_1<::System::Boolean>* AA7182BA5A635D3E()
	{
		return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_AA7182BA5A635D3E_OFFSET))(this);
	}

	::System::Void A6DE5BB8469DD358(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_A6DE5BB8469DD358_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F6B615FD074E114C(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_F6B615FD074E114C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Boolean>* A37612C6C3A589AF()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_A37612C6C3A589AF_OFFSET))(this);
	}

	::System::Void EFD878F2E7BF5631(::System::Func_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_EFD878F2E7BF5631_OFFSET))(this, E195662459BB85EA);
	}

	::System::Func_2<::System::Boolean, ::System::Object*>* A80825C93BB72D30()
	{
		return ((::System::Func_2<::System::Boolean, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_A80825C93BB72D30_OFFSET))(this);
	}

	::System::Boolean A6A0C85E086C2495(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::FE9E9478038CE3A1* A932DCCC1DB2DF0A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::FE9E9478038CE3A1*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_A6A0C85E086C2495_OFFSET))(this, EE32B1CCBFAD5A5B, A932DCCC1DB2DF0A);
	}

	::System::Action* B7732448F2F100B5()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_B7732448F2F100B5_OFFSET))(this);
	}

	::System::Void EAD76722F4697EC7(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_EAD76722F4697EC7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E4B8CAABB5B9D695(::System::Func_2<::System::Boolean, ::System::Object*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Boolean, ::System::Object*>*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_E4B8CAABB5B9D695_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A26CEB93AEFE3920()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_A26CEB93AEFE3920_OFFSET))(this);
	}

	::System::Action* EDD5CD99FAB3B2A3()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_EDD5CD99FAB3B2A3_OFFSET))(this);
	}

	::System::Action* F41285F840C70BE7()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7EBE2A48644B4E5_F41285F840C70BE7_OFFSET))(this);
	}
};
