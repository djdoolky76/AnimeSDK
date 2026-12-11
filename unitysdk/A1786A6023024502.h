#pragma once
#include "unitysdk/unitysdk.h"

class B975143E68182A93;
namespace Proto { class AppearanceAttribInfoNotify; }
namespace Proto { class AppearanceSetFollowEyebrowColorRsp; }
namespace Proto { class AppearanceStyleAttribChangedNotify; }
namespace Proto { class AppearanceStyleExpiredNotify; }
namespace Proto { class OthersEnterSceneNotify; }
namespace Proto { class OthersLeaveSceneNotify; }
namespace Proto { class PlayerSyncDataNotify; }
namespace Proto { class SelfEnterSceneNotify; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A1786A6023024502_A5632E40FEC604A8_OFFSET UNITYSDK_OFFSET(0xCEAE670)
#define A1786A6023024502_A70E6F8D692D85B3_OFFSET UNITYSDK_OFFSET(0xCEAF060)
#define A1786A6023024502_A983B1A8BBAC6365_OFFSET UNITYSDK_OFFSET(0xCEAC0E0)
#define A1786A6023024502_B0637B618F975BD3_OFFSET UNITYSDK_OFFSET(0xCEAD070)
#define A1786A6023024502_B49F585E378BF696_OFFSET UNITYSDK_OFFSET(0xCEAC610)
#define A1786A6023024502_BBBFA25DA5268B66_OFFSET UNITYSDK_OFFSET(0xCEAD480)
#define A1786A6023024502_BF62FD4A4A0B8E4E_OFFSET UNITYSDK_OFFSET(0xCEADBE0)
#define A1786A6023024502_E0F47F55D700A4DE_OFFSET UNITYSDK_OFFSET(0xCEAE340)
#define A1786A6023024502_E396495170178E13_OFFSET UNITYSDK_OFFSET(0xCEACC50)
#define A1786A6023024502_E65D5081BE71F463_OFFSET UNITYSDK_OFFSET(0xCEACAB0)
#define A1786A6023024502_E79DE23EF1F9B5DA_OFFSET UNITYSDK_OFFSET(0xCEAEA60)
#define A1786A6023024502_E83999BCB03C7ADA_OFFSET UNITYSDK_OFFSET(0xCEAEC20)
#define A1786A6023024502_F0B57E6CB8BBA3EA_OFFSET UNITYSDK_OFFSET(0xCEACD70)
#define A1786A6023024502_F0C57695242BBF06_OFFSET UNITYSDK_OFFSET(0xCEAC200)
#define A1786A6023024502_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xCEAEB80)
#define A1786A6023024502_F5FF920C8B26BF82_OFFSET UNITYSDK_OFFSET(0xCEAEE70)
#define A1786A6023024502_F622609981BC5EED_OFFSET UNITYSDK_OFFSET(0xCEAED40)
#define A1786A6023024502_FB1E3B354C37B1DA_OFFSET UNITYSDK_OFFSET(0xCEAC560)
#define A1786A6023024502_FB95F914F6492378_OFFSET UNITYSDK_OFFSET(0xCEAC7C0)
#define A1786A6023024502_FFBC1D07D47DBA95_OFFSET UNITYSDK_OFFSET(0xCEABD10)
#define A1786A6023024502_FFF767304A7EF5B3_OFFSET UNITYSDK_OFFSET(0xCEAD6D0)
#define A1786A6023024502__CTOR_OFFSET UNITYSDK_OFFSET(0xCEAEE10)

inline static constexpr unsigned int A1786A6023024502_TypeDefinitionIndex = 16608;

class A1786A6023024502
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::B975143E68182A93*>* BF7DA19E3101E899; // 0x18
	::System::Action_2<::System::UInt32, ::B975143E68182A93*>* A093237D5C6AD66D; // 0x20
	::System::Action_2<::System::UInt32, ::System::Boolean>* BEA0645774DEFA4D; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1786A6023024502__CTOR_OFFSET))(this);
	}

	::System::Void FFBC1D07D47DBA95(::Proto::OthersEnterSceneNotify* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::OthersEnterSceneNotify*))((::PBYTE)hIl2Cpp + A1786A6023024502_FFBC1D07D47DBA95_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void A983B1A8BBAC6365(::System::Action_2<::System::UInt32, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A1786A6023024502_A983B1A8BBAC6365_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0C57695242BBF06(::Proto::AppearanceStyleExpiredNotify* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleExpiredNotify*))((::PBYTE)hIl2Cpp + A1786A6023024502_F0C57695242BBF06_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Boolean B49F585E378BF696()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A1786A6023024502_B49F585E378BF696_OFFSET))(this);
	}

	::System::Void FB95F914F6492378(::Proto::PlayerSyncDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncDataNotify*))((::PBYTE)hIl2Cpp + A1786A6023024502_FB95F914F6492378_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E65D5081BE71F463(::Proto::OthersLeaveSceneNotify* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::OthersLeaveSceneNotify*))((::PBYTE)hIl2Cpp + A1786A6023024502_E65D5081BE71F463_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void E396495170178E13(::System::Action_2<::System::UInt32, ::B975143E68182A93*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::B975143E68182A93*>*))((::PBYTE)hIl2Cpp + A1786A6023024502_E396495170178E13_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 FB1E3B354C37B1DA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A1786A6023024502_FB1E3B354C37B1DA_OFFSET))(this);
	}

	::System::Void F0B57E6CB8BBA3EA(::System::UInt32 F1F319980FADE31B, ::System::UInt32 B085E4DED88BEAD1, ::System::UInt32& EAED615C2F9B180C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + A1786A6023024502_F0B57E6CB8BBA3EA_OFFSET))(this, F1F319980FADE31B, B085E4DED88BEAD1, EAED615C2F9B180C);
	}

	::System::Void B0637B618F975BD3(::System::UInt32 F1F319980FADE31B, ::System::UInt32 B085E4DED88BEAD1, ::System::UInt32& EAED615C2F9B180C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + A1786A6023024502_B0637B618F975BD3_OFFSET))(this, F1F319980FADE31B, B085E4DED88BEAD1, EAED615C2F9B180C);
	}

	::System::Void BBBFA25DA5268B66()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1786A6023024502_BBBFA25DA5268B66_OFFSET))(this);
	}

	::System::Void FFF767304A7EF5B3(::Proto::AppearanceAttribInfoNotify* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribInfoNotify*))((::PBYTE)hIl2Cpp + A1786A6023024502_FFF767304A7EF5B3_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void BF62FD4A4A0B8E4E(::Proto::SelfEnterSceneNotify* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + A1786A6023024502_BF62FD4A4A0B8E4E_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void E0F47F55D700A4DE(::System::Collections::Generic::List_1<::System::UInt32>* B7A5DDA2E471A7DE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A1786A6023024502_E0F47F55D700A4DE_OFFSET))(this, B7A5DDA2E471A7DE);
	}

	::System::Void A5632E40FEC604A8(::System::Collections::Generic::List_1<::System::UInt32>* B7A5DDA2E471A7DE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A1786A6023024502_A5632E40FEC604A8_OFFSET))(this, B7A5DDA2E471A7DE);
	}

	::System::Void E79DE23EF1F9B5DA(::System::Action_2<::System::UInt32, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A1786A6023024502_E79DE23EF1F9B5DA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1786A6023024502_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void E83999BCB03C7ADA(::System::Action_2<::System::UInt32, ::B975143E68182A93*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::B975143E68182A93*>*))((::PBYTE)hIl2Cpp + A1786A6023024502_E83999BCB03C7ADA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F622609981BC5EED(::System::UInt32 EB66921A5324E31D, ::B975143E68182A93*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::B975143E68182A93*&))((::PBYTE)hIl2Cpp + A1786A6023024502_F622609981BC5EED_OFFSET))(this, EB66921A5324E31D, AB86B43DFE29D347);
	}

	::System::Void F5FF920C8B26BF82(::Proto::AppearanceSetFollowEyebrowColorRsp* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorRsp*))((::PBYTE)hIl2Cpp + A1786A6023024502_F5FF920C8B26BF82_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A70E6F8D692D85B3(::Proto::AppearanceStyleAttribChangedNotify* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttribChangedNotify*))((::PBYTE)hIl2Cpp + A1786A6023024502_A70E6F8D692D85B3_OFFSET))(this, BA7C6ED53DB25D8F);
	}
};
