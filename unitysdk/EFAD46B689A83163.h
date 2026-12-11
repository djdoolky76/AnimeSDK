#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class ActiveQuickItemSlotTypeNotify; }
namespace Proto { class AppearanceEquipChangedNotify; }
namespace Proto { class ExchangeQuickSlotRsp; }
namespace Proto { class HandEquipNotify; }
namespace Proto { class Item; }
namespace Proto { class PlayInforRsp; }
namespace Proto { class PlayTakeOnEquipRsp; }
namespace Proto { class PlayToolsRsp; }
namespace Proto { class PlayerChannelInfoNotify; }
namespace Proto { class PlayerGenderPreferenceNotify; }
namespace Proto { class PlayerLuaShellNotify; }
namespace Proto { class PlayerSecMsgNotify; }
namespace Proto { class PlyCtSelRsp; }
namespace Proto { class QuickItemSlotDataNotify; }
namespace Proto { class RenameMainLandRsp; }
namespace Proto { class SetEquipQuickSlotRsp; }
namespace Proto { class SignatureNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class PlayerData; }

#define EFAD46B689A83163_A59840AE405B0D2A_1_OFFSET UNITYSDK_OFFSET(0x9BEFB80)
#define EFAD46B689A83163_A59840AE405B0D2A_OFFSET UNITYSDK_OFFSET(0x9BEFA90)
#define EFAD46B689A83163_A60F2D22E236BB4B_OFFSET UNITYSDK_OFFSET(0x9BF18C0)
#define EFAD46B689A83163_A8A0123355B3F84C_OFFSET UNITYSDK_OFFSET(0x9BF1100)
#define EFAD46B689A83163_AE0C97256D55C50C_OFFSET UNITYSDK_OFFSET(0x9BF2900)
#define EFAD46B689A83163_AF4B52078517A345_OFFSET UNITYSDK_OFFSET(0x9BF3470)
#define EFAD46B689A83163_B3069E8B45DABC88_OFFSET UNITYSDK_OFFSET(0x9BEF0A0)
#define EFAD46B689A83163_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x9BF29E0)
#define EFAD46B689A83163_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x9BF02F0)
#define EFAD46B689A83163_B4BF43664B7F2E73_OFFSET UNITYSDK_OFFSET(0x9BF1110)
#define EFAD46B689A83163_B53EEA35886C5B23_OFFSET UNITYSDK_OFFSET(0x9BF2B90)
#define EFAD46B689A83163_B9DC403C44A98B13_OFFSET UNITYSDK_OFFSET(0x9BEF900)
#define EFAD46B689A83163_BAB195DC46B66558_OFFSET UNITYSDK_OFFSET(0x9BF29D0)
#define EFAD46B689A83163_BD96DE7178E8988F_OFFSET UNITYSDK_OFFSET(0x9BEEDD0)
#define EFAD46B689A83163_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x9BF3110)
#define EFAD46B689A83163_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x9BF1730)
#define EFAD46B689A83163_E34718C81C71749A_OFFSET UNITYSDK_OFFSET(0x9BF1690)
#define EFAD46B689A83163_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x9BF1980)
#define EFAD46B689A83163_E8B6DF05A7F5D4D6_OFFSET UNITYSDK_OFFSET(0x9BEF9D0)
#define EFAD46B689A83163_EA612EC2EEC6F52A_OFFSET UNITYSDK_OFFSET(0x9BF29F0)
#define EFAD46B689A83163_ECA0947E733479A0_OFFSET UNITYSDK_OFFSET(0x9BF32A0)
#define EFAD46B689A83163_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x9BF1A30)
#define EFAD46B689A83163_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x9BF1400)
#define EFAD46B689A83163_F421C05CB4DA5B5B_OFFSET UNITYSDK_OFFSET(0x9BF14A0)
#define EFAD46B689A83163_F5919481E8BA8C5E_OFFSET UNITYSDK_OFFSET(0x9BF31D0)
#define EFAD46B689A83163_F657995E38EE0870_OFFSET UNITYSDK_OFFSET(0x9BF31E0)
#define EFAD46B689A83163_F6A7ABBB6913D816_OFFSET UNITYSDK_OFFSET(0x9BF1800)
#define EFAD46B689A83163_F9B1AC8AF8BF4CE9_OFFSET UNITYSDK_OFFSET(0x9BF2F80)
#define EFAD46B689A83163_FA7598F6D779BF1C_OFFSET UNITYSDK_OFFSET(0x9BEF9C0)
#define EFAD46B689A83163_FB53D9009FBF6DE4_OFFSET UNITYSDK_OFFSET(0x9BF1740)
#define EFAD46B689A83163_FB62B34589A8EB43_OFFSET UNITYSDK_OFFSET(0x9BF12D0)
#define EFAD46B689A83163_FEB2257B3B1F9F9C_OFFSET UNITYSDK_OFFSET(0x9BF2840)
#define EFAD46B689A83163__CTOR_OFFSET UNITYSDK_OFFSET(0x9BEEE80)

inline static constexpr unsigned int EFAD46B689A83163_TypeDefinitionIndex = 22425;

class EFAD46B689A83163 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag>* EB8F4A3356947B97; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* F0BFC8C65209081F; // 0x18
	::miHoYo::HYG::PlayerData* E47394C910DA938B; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* B7C9B59E5A4A4802; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163__CTOR_OFFSET))(this);
	}

	::System::Boolean BD96DE7178E8988F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_BD96DE7178E8988F_OFFSET))(this);
	}

	::System::Void B3069E8B45DABC88(::Proto::PlyCtSelRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelRsp*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_B3069E8B45DABC88_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void B9DC403C44A98B13(::Proto::SignatureNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SignatureNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_B9DC403C44A98B13_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FA7598F6D779BF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_FA7598F6D779BF1C_OFFSET))(this);
	}

	::System::Void E8B6DF05A7F5D4D6(::Proto::QuickItemSlotDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotDataNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_E8B6DF05A7F5D4D6_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A59840AE405B0D2A(::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* A4EC6BB9DFA89506)
	{
		return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_A59840AE405B0D2A_OFFSET))(this, A4EC6BB9DFA89506);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_B4A4B68474EADA82_OFFSET))(this);
	}

	::miHoYo::HYG::PlayerData* A8A0123355B3F84C()
	{
		return ((::miHoYo::HYG::PlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_A8A0123355B3F84C_OFFSET))(this);
	}

	::System::Void B4BF43664B7F2E73(::Proto::PlayerChannelInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerChannelInfoNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_B4BF43664B7F2E73_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FB62B34589A8EB43()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_FB62B34589A8EB43_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFAD46B689A83163_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void F421C05CB4DA5B5B(::Proto::RenameMainLandRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandRsp*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_F421C05CB4DA5B5B_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E34718C81C71749A(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFAD46B689A83163_E34718C81C71749A_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void FB53D9009FBF6DE4(::Proto::HandEquipNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::HandEquipNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_FB53D9009FBF6DE4_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A59840AE405B0D2A_1(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_A59840AE405B0D2A_1_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Void F6A7ABBB6913D816(::Proto::PlayTakeOnEquipRsp* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_F6A7ABBB6913D816_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void A60F2D22E236BB4B(::Proto::AppearanceEquipChangedNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_A60F2D22E236BB4B_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void FEB2257B3B1F9F9C(::Proto::ActiveQuickItemSlotTypeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ActiveQuickItemSlotTypeNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_FEB2257B3B1F9F9C_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void AE0C97256D55C50C(::Proto::ExchangeQuickSlotRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotRsp*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_AE0C97256D55C50C_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void BAB195DC46B66558(::miHoYo::HYG::PlayerData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlayerData*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_BAB195DC46B66558_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void EA612EC2EEC6F52A(::Proto::PlayerLuaShellNotify* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuaShellNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_EA612EC2EEC6F52A_OFFSET))(this, F07B6055D5A1CF3E);
	}

	::System::Void B53EEA35886C5B23(::Proto::PlayerGenderPreferenceNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerGenderPreferenceNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_B53EEA35886C5B23_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F9B1AC8AF8BF4CE9(::Proto::SetEquipQuickSlotRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotRsp*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_F9B1AC8AF8BF4CE9_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAD46B689A83163_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F5919481E8BA8C5E(::System::Int32 BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFAD46B689A83163_F5919481E8BA8C5E_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F657995E38EE0870(::Proto::PlayInforRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayInforRsp*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_F657995E38EE0870_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void ECA0947E733479A0(::Proto::PlayerSecMsgNotify* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerSecMsgNotify*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_ECA0947E733479A0_OFFSET))(this, F07B6055D5A1CF3E);
	}

	::System::Void AF4B52078517A345(::Proto::PlayToolsRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayToolsRsp*))((::PBYTE)hIl2Cpp + EFAD46B689A83163_AF4B52078517A345_OFFSET))(this, B211F7802949BF11);
	}
};
