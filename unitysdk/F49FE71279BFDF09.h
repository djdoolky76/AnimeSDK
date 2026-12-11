#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/GalaxyType.h"

namespace Proto { class ChooseGalaxyTypeNotify; }
namespace Proto { class MainSceneCropDataNotify; }
namespace Proto { class PlayerEnterWorldNotify; }
namespace Proto { class PlayerLeaveWorldNotify; }
namespace Proto { class WorldAllData; }
namespace Proto { class WorldCommanderChangeNotify; }
namespace Proto { class WorldGalaxyCompData; }
namespace Proto { class WorldMainSceneCompData; }
namespace Proto { class WorldOwnerCompData; }
namespace Proto { class WorldPlayerData; }
namespace Proto { class WorldSceneCompData; }
namespace Proto { class WorldSceneCompDataNotify; }
namespace System { class String; }

#define F49FE71279BFDF09_A3B25A77921F99F7_OFFSET UNITYSDK_OFFSET(0xCCD6710)
#define F49FE71279BFDF09_A528AD6880CB7247_OFFSET UNITYSDK_OFFSET(0xCCD63C0)
#define F49FE71279BFDF09_AC05E400749E7DF4_OFFSET UNITYSDK_OFFSET(0xCCD5740)
#define F49FE71279BFDF09_AE74F61A537ED034_OFFSET UNITYSDK_OFFSET(0xCCD5390)
#define F49FE71279BFDF09_AE8862365E21B5A9_OFFSET UNITYSDK_OFFSET(0xCCD5380)
#define F49FE71279BFDF09_AE9744BC261EB25A_OFFSET UNITYSDK_OFFSET(0xCCD5920)
#define F49FE71279BFDF09_B1169A4B0C906D56_OFFSET UNITYSDK_OFFSET(0xCCD62B0)
#define F49FE71279BFDF09_B5608C4681663065_OFFSET UNITYSDK_OFFSET(0xCCD63B0)
#define F49FE71279BFDF09_B6CE86C27E8CEE53_OFFSET UNITYSDK_OFFSET(0xCCD53A0)
#define F49FE71279BFDF09_BEBFFA3A497F8C5B_OFFSET UNITYSDK_OFFSET(0xCCD6630)
#define F49FE71279BFDF09_E179EEAAAFCF2A48_OFFSET UNITYSDK_OFFSET(0xCCD5910)
#define F49FE71279BFDF09_E34EF8CF3CBC4C0C_OFFSET UNITYSDK_OFFSET(0xCCD53B0)
#define F49FE71279BFDF09_E5A72166B95174F1_OFFSET UNITYSDK_OFFSET(0xCCD5F60)
#define F49FE71279BFDF09_E6DFA0521E73758B_OFFSET UNITYSDK_OFFSET(0xCCD6720)
#define F49FE71279BFDF09_E864F0703B5832EC_OFFSET UNITYSDK_OFFSET(0xCCD5700)
#define F49FE71279BFDF09_EEAC72DAB95FDBBE_OFFSET UNITYSDK_OFFSET(0xCCD5E50)
#define F49FE71279BFDF09_F5446A0414C8094E_OFFSET UNITYSDK_OFFSET(0xCCD6350)
#define F49FE71279BFDF09_F7B571401BF2630E_OFFSET UNITYSDK_OFFSET(0xCCD62D0)
#define F49FE71279BFDF09_FB4EDB8BB33DDDCE_OFFSET UNITYSDK_OFFSET(0xCCD5320)
#define F49FE71279BFDF09_FB7711A5AFA4FDA6_OFFSET UNITYSDK_OFFSET(0xCCD5B10)
#define F49FE71279BFDF09_FDD2A79F9FABEABB_OFFSET UNITYSDK_OFFSET(0xCCD53C0)
#define F49FE71279BFDF09_FF2A67C86E1C5789_OFFSET UNITYSDK_OFFSET(0xCCD6310)
#define F49FE71279BFDF09__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD62C0)

inline static constexpr unsigned int F49FE71279BFDF09_TypeDefinitionIndex = 15993;

class F49FE71279BFDF09
{
public:
	::HYGProtoTool::ProtoRef_1<::Proto::WorldGalaxyCompData*> A8AF9CA8B727F310; // 0x18
	::System::Byte _padding0[0x8];
	::HYGProtoTool::ProtoRef_1<::Proto::WorldSceneCompData*> FB1C5E784E8ECF04; // 0x28
	::System::Byte _padding1[0x8];
	::HYGProtoTool::ProtoRef_1<::Proto::WorldOwnerCompData*> BE220EA7AC077C18; // 0x38
	::System::Byte _padding2[0x8];
	::HYGProtoTool::ProtoRef_1<::Proto::WorldMainSceneCompData*> E87334E694859DFC; // 0x48
	::System::Byte _padding3[0x8];
	::HYGProtoTool::ProtoRef_1<::Proto::WorldPlayerData*> A2647186771ADBD8; // 0x58
	::System::Byte _padding4[0x8];
	::Proto::GalaxyType BA1144DD196EDD50; // 0x68
	::System::Int32 BB4BAF6D2BBE56CA; // 0x6C
	::System::Int32 AF97A49B4E8F0A20; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09__CTOR_OFFSET))(this);
	}

	::Proto::WorldMainSceneCompData* FB4EDB8BB33DDDCE()
	{
		return ((::Proto::WorldMainSceneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_FB4EDB8BB33DDDCE_OFFSET))(this);
	}

	::System::Int32 AE8862365E21B5A9()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_AE8862365E21B5A9_OFFSET))(this);
	}

	::System::Void AE74F61A537ED034(::Proto::GalaxyType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_AE74F61A537ED034_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6CE86C27E8CEE53(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_B6CE86C27E8CEE53_OFFSET))(this, E195662459BB85EA);
	}

	::Proto::GalaxyType E34EF8CF3CBC4C0C()
	{
		return ((::Proto::GalaxyType(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_E34EF8CF3CBC4C0C_OFFSET))(this);
	}

	::System::Void FDD2A79F9FABEABB(::Proto::PlayerLeaveWorldNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveWorldNotify*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_FDD2A79F9FABEABB_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E179EEAAAFCF2A48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_E179EEAAAFCF2A48_OFFSET))(this);
	}

	::System::Void AE9744BC261EB25A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_AE9744BC261EB25A_OFFSET))(this);
	}

	::Proto::WorldPlayerData* E864F0703B5832EC()
	{
		return ((::Proto::WorldPlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_E864F0703B5832EC_OFFSET))(this);
	}

	::System::Void FB7711A5AFA4FDA6(::Proto::PlayerEnterWorldNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerEnterWorldNotify*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_FB7711A5AFA4FDA6_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EEAC72DAB95FDBBE(::Proto::MainSceneCropDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropDataNotify*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_EEAC72DAB95FDBBE_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E5A72166B95174F1(::Proto::WorldAllData* EFA63173237FCB6E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_E5A72166B95174F1_OFFSET))(this, EFA63173237FCB6E);
	}

	::System::Int32 B1169A4B0C906D56()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_B1169A4B0C906D56_OFFSET))(this);
	}

	static ::System::Void AC05E400749E7DF4(::System::Int32 F587995595C81441, ::System::UInt32 AADD0D3A1538740E, ::System::String* B3D7B45D7AE0A8D5, ::System::UInt32 F1A20693FF445CE2)
	{
		return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_AC05E400749E7DF4_OFFSET))(F587995595C81441, AADD0D3A1538740E, B3D7B45D7AE0A8D5, F1A20693FF445CE2);
	}

	::Proto::WorldOwnerCompData* F7B571401BF2630E()
	{
		return ((::Proto::WorldOwnerCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_F7B571401BF2630E_OFFSET))(this);
	}

	::Proto::WorldGalaxyCompData* FF2A67C86E1C5789()
	{
		return ((::Proto::WorldGalaxyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_FF2A67C86E1C5789_OFFSET))(this);
	}

	::Proto::WorldSceneCompData* F5446A0414C8094E()
	{
		return ((::Proto::WorldSceneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_F5446A0414C8094E_OFFSET))(this);
	}

	::System::Void B5608C4681663065(::Proto::WorldAllData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_B5608C4681663065_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A528AD6880CB7247(::Proto::ChooseGalaxyTypeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeNotify*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_A528AD6880CB7247_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BEBFFA3A497F8C5B(::Proto::WorldSceneCompDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompDataNotify*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_BEBFFA3A497F8C5B_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A3B25A77921F99F7(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_A3B25A77921F99F7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E6DFA0521E73758B(::Proto::WorldCommanderChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldCommanderChangeNotify*))((::PBYTE)hIl2Cpp + F49FE71279BFDF09_E6DFA0521E73758B_OFFSET))(this, E05ADB366E3A07DE);
	}
};
