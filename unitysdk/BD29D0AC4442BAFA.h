#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SceneActivityScheduleStatus.h"
#include "unitysdk/miHoYo/HYG/SceneActivity/SceneActivityLogicBase.h"

class F836DE5CBA2844D1;
namespace Proto { class SceneActivityPlayerShowcaseNotify; }
namespace Proto { class SceneActivityScheduleNotify; }
namespace miHoYo::HYG::MultiplayerGames { class RhythmShowTimeline; }
namespace miHoYo::HYG::SceneActivity { class CheerSystem; }
namespace miHoYo::HYG::SceneActivity { class RhythmShowConfig; }

#define BD29D0AC4442BAFA_A1EF4826732C960D_OFFSET UNITYSDK_OFFSET(0x8CA8780)
#define BD29D0AC4442BAFA_AEA9D838095CAED6_OFFSET UNITYSDK_OFFSET(0x8CA7BF0)
#define BD29D0AC4442BAFA_B59E938C43DFFC9C_OFFSET UNITYSDK_OFFSET(0x8CA8210)
#define BD29D0AC4442BAFA_BA1E7786C45E3FAA_OFFSET UNITYSDK_OFFSET(0x8CA8350)
#define BD29D0AC4442BAFA_BA7F7DF0F5B4E8FE_OFFSET UNITYSDK_OFFSET(0x8CA7DF0)
#define BD29D0AC4442BAFA_BAD6DB0143F778BA_OFFSET UNITYSDK_OFFSET(0x8CA85C0)
#define BD29D0AC4442BAFA_BB9CF46D72C90D9B_OFFSET UNITYSDK_OFFSET(0x8CA7DE0)
#define BD29D0AC4442BAFA_E4C35A7D9DBCE4BD_OFFSET UNITYSDK_OFFSET(0x8CA7E90)
#define BD29D0AC4442BAFA_E6BCC998B3F8646B_OFFSET UNITYSDK_OFFSET(0x8CA8360)
#define BD29D0AC4442BAFA_E7538845E5998938_OFFSET UNITYSDK_OFFSET(0x8CA7D20)
#define BD29D0AC4442BAFA_E886D1D4BB11E5FB_OFFSET UNITYSDK_OFFSET(0x8CA8440)
#define BD29D0AC4442BAFA_EC55D40D60B36254_OFFSET UNITYSDK_OFFSET(0x8CA8380)
#define BD29D0AC4442BAFA_FBD74263F20F5CD8_OFFSET UNITYSDK_OFFSET(0x8CA8370)
#define BD29D0AC4442BAFA_FCC157CD4C724A13_OFFSET UNITYSDK_OFFSET(0x8CA8080)
#define BD29D0AC4442BAFA__CTOR_OFFSET UNITYSDK_OFFSET(0x8CA8680)

inline static constexpr unsigned int BD29D0AC4442BAFA_TypeDefinitionIndex = 20895;

class BD29D0AC4442BAFA : public ::miHoYo::HYG::SceneActivity::SceneActivityLogicBase
{
public:
	// static const ::System::String* EC1157C9E2E88316; // 0x0
	// static const ::System::String* A9F5F6A8BA3176F9; // 0x0
	::miHoYo::HYG::SceneActivity::RhythmShowConfig* E9E0D6E3808648FF; // 0x38
	::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline* A1EBD61BD375F827; // 0x40
	::miHoYo::HYG::SceneActivity::CheerSystem* F10B5DCC026E7A4B; // 0x48

	::System::Void _ctor(::F836DE5CBA2844D1* E2386F05D3AEC6F9, ::System::UInt32 EF961574D7E50379, ::Proto::SceneActivityScheduleStatus F6F4CDE323244E95)
	{
		return ((::System::Void(*)(::PVOID, ::F836DE5CBA2844D1*, ::System::UInt32, ::Proto::SceneActivityScheduleStatus))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA__CTOR_OFFSET))(this, E2386F05D3AEC6F9, EF961574D7E50379, F6F4CDE323244E95);
	}

	::System::Void AEA9D838095CAED6(::Proto::SceneActivityPlayerShowcaseNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_AEA9D838095CAED6_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E7538845E5998938(::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline* E0AD141993B5C6FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline*))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_E7538845E5998938_OFFSET))(this, E0AD141993B5C6FE);
	}

	::miHoYo::HYG::SceneActivity::CheerSystem* BB9CF46D72C90D9B()
	{
		return ((::miHoYo::HYG::SceneActivity::CheerSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_BB9CF46D72C90D9B_OFFSET))(this);
	}

	::System::Void BA7F7DF0F5B4E8FE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_BA7F7DF0F5B4E8FE_OFFSET))(this);
	}

	::System::Void E4C35A7D9DBCE4BD(::Proto::SceneActivityScheduleNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_E4C35A7D9DBCE4BD_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BA1E7786C45E3FAA(::Proto::SceneActivityScheduleNotify* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityScheduleNotify*))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_BA1E7786C45E3FAA_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E6BCC998B3F8646B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_E6BCC998B3F8646B_OFFSET))(this);
	}

	::miHoYo::HYG::SceneActivity::RhythmShowConfig* FBD74263F20F5CD8()
	{
		return ((::miHoYo::HYG::SceneActivity::RhythmShowConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_FBD74263F20F5CD8_OFFSET))(this);
	}

	::System::Void EC55D40D60B36254()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_EC55D40D60B36254_OFFSET))(this);
	}

	static ::System::Void B59E938C43DFFC9C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_B59E938C43DFFC9C_OFFSET))();
	}

	::System::Void E886D1D4BB11E5FB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_E886D1D4BB11E5FB_OFFSET))(this);
	}

	::System::Void BAD6DB0143F778BA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_BAD6DB0143F778BA_OFFSET))(this);
	}

	::System::Void FCC157CD4C724A13()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_FCC157CD4C724A13_OFFSET))(this);
	}

	::System::Void A1EF4826732C960D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD29D0AC4442BAFA_A1EF4826732C960D_OFFSET))(this);
	}
};
