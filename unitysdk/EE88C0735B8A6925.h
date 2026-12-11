#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class SocialStrangerRecommendInfoNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::FriendPlanet { class SocialPlayerSimpleBriefInfo; }

#define EE88C0735B8A6925_A007F6A7529E87D5_OFFSET UNITYSDK_OFFSET(0x8D22BA0)
#define EE88C0735B8A6925_AFB97466DC987221_OFFSET UNITYSDK_OFFSET(0x8D23480)
#define EE88C0735B8A6925_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x8D23470)
#define EE88C0735B8A6925_B40D305A242CD337_OFFSET UNITYSDK_OFFSET(0x8D235D0)
#define EE88C0735B8A6925_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x8D22960)
#define EE88C0735B8A6925_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8D238C0)
#define EE88C0735B8A6925_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x8D23B30)
#define EE88C0735B8A6925_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8D23200)
#define EE88C0735B8A6925_E9867E3889C3915E_OFFSET UNITYSDK_OFFSET(0x8D23670)
#define EE88C0735B8A6925_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x8D232B0)
#define EE88C0735B8A6925_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x8D22B00)
#define EE88C0735B8A6925__CTOR_OFFSET UNITYSDK_OFFSET(0x8D23550)

inline static constexpr unsigned int EE88C0735B8A6925_TypeDefinitionIndex = 21036;

class EE88C0735B8A6925 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*>* B6B7A2B4894F7A1B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925__CTOR_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void A007F6A7529E87D5(::Proto::SocialStrangerRecommendInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendInfoNotify*))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_A007F6A7529E87D5_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Boolean AFB97466DC987221(::System::UInt32 AADD0D3A1538740E, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*&))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_AFB97466DC987221_OFFSET))(this, AADD0D3A1538740E, B3024CD6CFE45067);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*>* B40D305A242CD337()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_B40D305A242CD337_OFFSET))(this);
	}

	::System::Void E9867E3889C3915E(::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_E9867E3889C3915E_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE88C0735B8A6925_E174CFD1411E0310_OFFSET))(this);
	}
};
