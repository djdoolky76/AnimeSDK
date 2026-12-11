#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ChooseGalaxyTypeNotify; }
namespace Proto { class GuideBoardDataNotify; }
namespace Proto { class MainLandNameNotify; }
namespace Proto { class MainSceneCropDataNotify; }
namespace Proto { class PlayerEnterWorldNotify; }
namespace Proto { class PlayerLeaveWorldNotify; }
namespace Proto { class PlayerSeasonStateNotify; }
namespace Proto { class WorldCommanderChangeNotify; }
namespace Proto { class WorldEnvLightTimeUpdateNotify; }
namespace Proto { class WorldSceneCompDataNotify; }
namespace Proto { class WorldWeatherUpdateNotify; }
namespace miHoYo::HYG { class GameWorld; }

#define F0A4E376ED1E0D6E_A528AD6880CB7247_OFFSET UNITYSDK_OFFSET(0xB518850)
#define F0A4E376ED1E0D6E_AFC7BF9D1A380F4F_OFFSET UNITYSDK_OFFSET(0xB518A60)
#define F0A4E376ED1E0D6E_BEBFFA3A497F8C5B_OFFSET UNITYSDK_OFFSET(0xB518F20)
#define F0A4E376ED1E0D6E_E173652A2EA68033_OFFSET UNITYSDK_OFFSET(0xB518B50)
#define F0A4E376ED1E0D6E_E6DFA0521E73758B_OFFSET UNITYSDK_OFFSET(0xB518C50)
#define F0A4E376ED1E0D6E_EEAC72DAB95FDBBE_OFFSET UNITYSDK_OFFSET(0xB518D30)
#define F0A4E376ED1E0D6E_F488D81A8FC0105A_OFFSET UNITYSDK_OFFSET(0xB518E10)
#define F0A4E376ED1E0D6E_FB7711A5AFA4FDA6_OFFSET UNITYSDK_OFFSET(0xB518690)
#define F0A4E376ED1E0D6E_FD27D841B71C3C57_OFFSET UNITYSDK_OFFSET(0xB518930)
#define F0A4E376ED1E0D6E_FDD2A79F9FABEABB_OFFSET UNITYSDK_OFFSET(0xB519000)
#define F0A4E376ED1E0D6E_FFCE7D7E16BB6053_OFFSET UNITYSDK_OFFSET(0xB518770)

inline static constexpr unsigned int F0A4E376ED1E0D6E_TypeDefinitionIndex = 7767;

class F0A4E376ED1E0D6E : public ::System::Object
{
public:
	static ::System::Void FB7711A5AFA4FDA6(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::PlayerEnterWorldNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::PlayerEnterWorldNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_FB7711A5AFA4FDA6_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void FFCE7D7E16BB6053(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::MainLandNameNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::MainLandNameNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_FFCE7D7E16BB6053_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void A528AD6880CB7247(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::ChooseGalaxyTypeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::ChooseGalaxyTypeNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_A528AD6880CB7247_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void FD27D841B71C3C57(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::PlayerSeasonStateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::PlayerSeasonStateNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_FD27D841B71C3C57_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void AFC7BF9D1A380F4F(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::GuideBoardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::GuideBoardDataNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_AFC7BF9D1A380F4F_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void E173652A2EA68033(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::WorldEnvLightTimeUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::WorldEnvLightTimeUpdateNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_E173652A2EA68033_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void E6DFA0521E73758B(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::WorldCommanderChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::WorldCommanderChangeNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_E6DFA0521E73758B_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void EEAC72DAB95FDBBE(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::MainSceneCropDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::MainSceneCropDataNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_EEAC72DAB95FDBBE_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void F488D81A8FC0105A(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::WorldWeatherUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::WorldWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_F488D81A8FC0105A_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void BEBFFA3A497F8C5B(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::WorldSceneCompDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::WorldSceneCompDataNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_BEBFFA3A497F8C5B_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}

	static ::System::Void FDD2A79F9FABEABB(::miHoYo::HYG::GameWorld* FA154F5302D23026, ::Proto::PlayerLeaveWorldNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameWorld*, ::Proto::PlayerLeaveWorldNotify*))((::PBYTE)hIl2Cpp + F0A4E376ED1E0D6E_FDD2A79F9FABEABB_OFFSET))(FA154F5302D23026, E05ADB366E3A07DE);
	}
};
