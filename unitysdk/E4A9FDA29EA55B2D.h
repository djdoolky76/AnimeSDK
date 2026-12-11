#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FriendPlanet/PlanetATLState.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E4A9FDA29EA55B2D_A0D427454FA26E50_OFFSET UNITYSDK_OFFSET(0xA3079D0)
#define E4A9FDA29EA55B2D_A5AE8B20EBAA5780_OFFSET UNITYSDK_OFFSET(0xA3062C0)
#define E4A9FDA29EA55B2D_AA81AB511781FC81_OFFSET UNITYSDK_OFFSET(0xA3066B0)
#define E4A9FDA29EA55B2D_AC1B444D2EC4BE85_OFFSET UNITYSDK_OFFSET(0xA306D40)
#define E4A9FDA29EA55B2D_AC6A759231924491_OFFSET UNITYSDK_OFFSET(0xA306AF0)
#define E4A9FDA29EA55B2D_AD01EC6E5DB36D78_OFFSET UNITYSDK_OFFSET(0xA306830)
#define E4A9FDA29EA55B2D_ADD8B891AE079043_OFFSET UNITYSDK_OFFSET(0xA307120)
#define E4A9FDA29EA55B2D_B4D97E163BB48B6B_OFFSET UNITYSDK_OFFSET(0xA306520)
#define E4A9FDA29EA55B2D_BB2FA3138258E5C1_OFFSET UNITYSDK_OFFSET(0xA3077E0)
#define E4A9FDA29EA55B2D_BCBCB7CB5B5C5001_OFFSET UNITYSDK_OFFSET(0xA307050)
#define E4A9FDA29EA55B2D_BCC5509B4FB37795_OFFSET UNITYSDK_OFFSET(0xA3066C0)
#define E4A9FDA29EA55B2D_E0F4AE6B0DF0BA6A_OFFSET UNITYSDK_OFFSET(0xA307960)
#define E4A9FDA29EA55B2D_E34175C9F7E28C57_OFFSET UNITYSDK_OFFSET(0xA306F20)
#define E4A9FDA29EA55B2D_E6D0E15646121180_OFFSET UNITYSDK_OFFSET(0xA306250)
#define E4A9FDA29EA55B2D_E85C124BC5B90EC0_OFFSET UNITYSDK_OFFSET(0xA307110)
#define E4A9FDA29EA55B2D_ECDD38A791C81056_OFFSET UNITYSDK_OFFSET(0xA306760)
#define E4A9FDA29EA55B2D_EFE2BC206A107475_OFFSET UNITYSDK_OFFSET(0xA3076B0)
#define E4A9FDA29EA55B2D_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA306DB0)
#define E4A9FDA29EA55B2D_F8EB89243ADF5FD4_OFFSET UNITYSDK_OFFSET(0xA306110)
#define E4A9FDA29EA55B2D_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA306060)
#define E4A9FDA29EA55B2D__CCTOR_OFFSET UNITYSDK_OFFSET(0xA307310)
#define E4A9FDA29EA55B2D__CTOR_OFFSET UNITYSDK_OFFSET(0xA307100)

inline static constexpr unsigned int E4A9FDA29EA55B2D_TypeDefinitionIndex = 24560;

class E4A9FDA29EA55B2D : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FriendPlanet::PlanetATLState, ::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_FF017B61380C3276()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FriendPlanet::PlanetATLState, ::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(E4A9FDA29EA55B2D_TypeDefinitionIndex)->GetStaticField(0xA128, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FriendPlanet::PlanetATLState, ::Il2CppArray<::miHoYo::HYG::FriendPlanet::PlanetATLState>*>** StaticGet_ACBCF178F35E1CAA()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::FriendPlanet::PlanetATLState, ::Il2CppArray<::miHoYo::HYG::FriendPlanet::PlanetATLState>*>**)Il2CppClass::FromTypeDefinitionIndex(E4A9FDA29EA55B2D_TypeDefinitionIndex)->GetStaticField(0xA130, 2);
	}
	::System::Action_1<::System::UInt64>* E550A0AB15F0D0B2; // 0x10
	::System::Action_1<::System::UInt64>* E63868F4E9DB14C3; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::FriendPlanet::PlanetATLState>* B74A5DC6F8156D17; // 0x20
	::System::UInt64 BD6263E3980B8057; // 0x28
	::miHoYo::HYG::GameplayTags::GameplayTag BD049353F2669DF9; // 0x30
	::System::Int32 E32965D882B548D0; // 0x34
	::miHoYo::HYG::FriendPlanet::PlanetATLState FF797D62FA104D93; // 0x38
	::System::Boolean BE3DD895E8EC9A0C; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D__CCTOR_OFFSET))();
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void E6D0E15646121180(::System::Action_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_E6D0E15646121180_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F8EB89243ADF5FD4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_F8EB89243ADF5FD4_OFFSET))(this);
	}

	::System::Boolean B4D97E163BB48B6B(::miHoYo::HYG::FriendPlanet::PlanetATLState F4191CE07968336A, ::miHoYo::HYG::FriendPlanet::PlanetATLState F057CEE851D2D769)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FriendPlanet::PlanetATLState, ::miHoYo::HYG::FriendPlanet::PlanetATLState))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_B4D97E163BB48B6B_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
	}

	::System::Boolean AA81AB511781FC81()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_AA81AB511781FC81_OFFSET))(this);
	}

	::System::Boolean BCC5509B4FB37795()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_BCC5509B4FB37795_OFFSET))(this);
	}

	::System::Boolean ECDD38A791C81056(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_ECDD38A791C81056_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean AD01EC6E5DB36D78(::System::Int32 E075F348BCD85B18)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_AD01EC6E5DB36D78_OFFSET))(this, E075F348BCD85B18);
	}

	::System::Void AC1B444D2EC4BE85(::System::Action_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_AC1B444D2EC4BE85_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E34175C9F7E28C57()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_E34175C9F7E28C57_OFFSET))(this);
	}

	::System::Boolean BCBCB7CB5B5C5001()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_BCBCB7CB5B5C5001_OFFSET))(this);
	}

	::miHoYo::HYG::FriendPlanet::PlanetATLState E85C124BC5B90EC0()
	{
		return ((::miHoYo::HYG::FriendPlanet::PlanetATLState(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_E85C124BC5B90EC0_OFFSET))(this);
	}

	static ::System::Void A5AE8B20EBAA5780(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_A5AE8B20EBAA5780_OFFSET))(FACD45542242DFC4, AF861BD530DB4C30);
	}

	static ::System::Void AC6A759231924491(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
	{
		return ((::System::Void(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_AC6A759231924491_OFFSET))(FACD45542242DFC4, AF861BD530DB4C30, E75A9DFA70ED8BE3);
	}

	::System::Void ADD8B891AE079043(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_ADD8B891AE079043_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Int32 EFE2BC206A107475(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_EFE2BC206A107475_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void BB2FA3138258E5C1(::System::UInt64 FACD45542242DFC4, ::System::Int32 E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_BB2FA3138258E5C1_OFFSET))(this, FACD45542242DFC4, E4A1E691C4AF0F81);
	}

	::System::Void E0F4AE6B0DF0BA6A(::System::Action_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_E0F4AE6B0DF0BA6A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A0D427454FA26E50(::System::Action_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_A0D427454FA26E50_OFFSET))(this, E195662459BB85EA);
	}
};
