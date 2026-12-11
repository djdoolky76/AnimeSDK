#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class ClaimFootStepRewardRsp; }
namespace Proto { class FinishAchieveRsp; }
namespace Proto { class FootStepArchporNodeNotify; }
namespace Proto { class FootStepChangeNotify; }
namespace Proto { class FootStepDataNotify; }
namespace Proto { class FootStepTypeDistance; }
namespace Proto { class PlayerFootStepData; }
namespace Proto { class ReadFootStepTypeRsp; }
namespace Proto { class SyncAchievementNotify; }
namespace Proto { class UpdateAchieveNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class LeMiAchievement; }

#define B0348E1F3B258DFE_A1176A38ED94A86E_OFFSET UNITYSDK_OFFSET(0xB779230)
#define B0348E1F3B258DFE_AC73CAEEC0640C74_OFFSET UNITYSDK_OFFSET(0xB779020)
#define B0348E1F3B258DFE_B8783680798E49B3_OFFSET UNITYSDK_OFFSET(0xB778F60)
#define B0348E1F3B258DFE_BB147BBC322CC6ED_OFFSET UNITYSDK_OFFSET(0xB779190)
#define B0348E1F3B258DFE_BDA8DA13BD565FF1_OFFSET UNITYSDK_OFFSET(0xB779DF0)
#define B0348E1F3B258DFE_BF93EED0199D4239_OFFSET UNITYSDK_OFFSET(0xB778D50)
#define B0348E1F3B258DFE_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB779960)
#define B0348E1F3B258DFE_E31502305D838FC5_OFFSET UNITYSDK_OFFSET(0xB779A00)
#define B0348E1F3B258DFE_E54080EE9B2F0755_OFFSET UNITYSDK_OFFSET(0xB779670)
#define B0348E1F3B258DFE_E676919C475A0EBA_OFFSET UNITYSDK_OFFSET(0xB77A560)
#define B0348E1F3B258DFE_E8B772B00D1CA896_OFFSET UNITYSDK_OFFSET(0xB77A360)
#define B0348E1F3B258DFE_EA398557D5E47E09_OFFSET UNITYSDK_OFFSET(0xB778CA0)
#define B0348E1F3B258DFE_EB502E3F14D66405_OFFSET UNITYSDK_OFFSET(0xB7792E0)
#define B0348E1F3B258DFE_ED8AD81FA883D306_OFFSET UNITYSDK_OFFSET(0xB778E00)
#define B0348E1F3B258DFE_F5F3539E68C0208B_OFFSET UNITYSDK_OFFSET(0xB7797B0)
#define B0348E1F3B258DFE_F8B8BF76BDC98FD6_OFFSET UNITYSDK_OFFSET(0xB779D40)
#define B0348E1F3B258DFE_F9B2115C29890487_OFFSET UNITYSDK_OFFSET(0xB779F30)
#define B0348E1F3B258DFE_FF99C77D34D3C893_OFFSET UNITYSDK_OFFSET(0xB779380)
#define B0348E1F3B258DFE_FFBB0709A3F6FFF1_OFFSET UNITYSDK_OFFSET(0xB778B90)
#define B0348E1F3B258DFE__CTOR_OFFSET UNITYSDK_OFFSET(0xB779DE0)

inline static constexpr unsigned int B0348E1F3B258DFE_TypeDefinitionIndex = 8716;

class B0348E1F3B258DFE : public ::System::Object
{
public:
	::Proto::PlayerFootStepData* B317C9A748249393; // 0x10
	::miHoYo::HYG::LeMiAchievement* B6B917EB0BE59183; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::LeMiAchievement*>* B90BBBC1AD8224E4; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::LeMiAchievement* FFBB0709A3F6FFF1(::System::UInt32 ACEE1142FD700270)
	{
		return ((::miHoYo::HYG::LeMiAchievement*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_FFBB0709A3F6FFF1_OFFSET))(this, ACEE1142FD700270);
	}

	::System::UInt32 EA398557D5E47E09()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_EA398557D5E47E09_OFFSET))(this);
	}

	::Google::Protobuf::Collections::RepeatedField_1<::Proto::FootStepTypeDistance*>* BF93EED0199D4239()
	{
		return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FootStepTypeDistance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_BF93EED0199D4239_OFFSET))(this);
	}

	::Proto::FootStepTypeDistance* ED8AD81FA883D306(::System::UInt32 F001312809ED3B48)
	{
		return ((::Proto::FootStepTypeDistance*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_ED8AD81FA883D306_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void B8783680798E49B3(::Proto::FinishAchieveRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveRsp*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_B8783680798E49B3_OFFSET))(this, B211F7802949BF11);
	}

	::System::UInt32 AC73CAEEC0640C74(::System::UInt32 F001312809ED3B48)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_AC73CAEEC0640C74_OFFSET))(this, F001312809ED3B48);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::LeMiAchievement*>* BB147BBC322CC6ED()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::LeMiAchievement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_BB147BBC322CC6ED_OFFSET))(this);
	}

	::System::UInt32 A1176A38ED94A86E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_A1176A38ED94A86E_OFFSET))(this);
	}

	::miHoYo::HYG::LeMiAchievement* EB502E3F14D66405()
	{
		return ((::miHoYo::HYG::LeMiAchievement*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_EB502E3F14D66405_OFFSET))(this);
	}

	::System::Void FF99C77D34D3C893(::Proto::FootStepChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FootStepChangeNotify*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_FF99C77D34D3C893_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E54080EE9B2F0755(::Proto::FootStepDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FootStepDataNotify*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_E54080EE9B2F0755_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F5F3539E68C0208B(::Proto::ClaimFootStepRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ClaimFootStepRewardRsp*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_F5F3539E68C0208B_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E31502305D838FC5(::Proto::UpdateAchieveNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdateAchieveNotify*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_E31502305D838FC5_OFFSET))(this, E05ADB366E3A07DE);
	}

	::Proto::PlayerFootStepData* F8B8BF76BDC98FD6()
	{
		return ((::Proto::PlayerFootStepData*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_F8B8BF76BDC98FD6_OFFSET))(this);
	}

	::System::Void BDA8DA13BD565FF1(::Proto::ReadFootStepTypeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ReadFootStepTypeRsp*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_BDA8DA13BD565FF1_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void F9B2115C29890487(::Proto::SyncAchievementNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncAchievementNotify*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_F9B2115C29890487_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E8B772B00D1CA896(::Proto::FootStepArchporNodeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FootStepArchporNodeNotify*))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_E8B772B00D1CA896_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::UInt32 E676919C475A0EBA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0348E1F3B258DFE_E676919C475A0EBA_OFFSET))(this);
	}
};
