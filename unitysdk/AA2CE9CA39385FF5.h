#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AA2CE9CA39385FF5_InitializeArbiterResult.h"
#include "unitysdk/AA2CE9CA39385FF5_InitializeSpawnerResult.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentArbiterName.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentSpawnerName.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::AI { class WorldIncidentArbiter; }
namespace miHoYo::HYG::AI { class WorldIncidentSpawner; }

#define AA2CE9CA39385FF5_A31BDB1F61D7C2D2_OFFSET UNITYSDK_OFFSET(0xA20E340)
#define AA2CE9CA39385FF5_A3E8B38F31331AB2_OFFSET UNITYSDK_OFFSET(0xA20BAA0)
#define AA2CE9CA39385FF5_A773B4B6BD992791_OFFSET UNITYSDK_OFFSET(0xA20B810)
#define AA2CE9CA39385FF5_B1C00E0C613FB156_OFFSET UNITYSDK_OFFSET(0xA20C7B0)
#define AA2CE9CA39385FF5_B28482AFA788210C_OFFSET UNITYSDK_OFFSET(0xA20C660)
#define AA2CE9CA39385FF5_B8B4BE80CEEC0CE7_OFFSET UNITYSDK_OFFSET(0xA20CD30)
#define AA2CE9CA39385FF5_BC627C7CF1214FC6_OFFSET UNITYSDK_OFFSET(0xA20E770)
#define AA2CE9CA39385FF5_EEAAACF472DC30EA_OFFSET UNITYSDK_OFFSET(0xA20E960)
#define AA2CE9CA39385FF5_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA20CED0)
#define AA2CE9CA39385FF5_F42BBB1BB6BA4F6A_OFFSET UNITYSDK_OFFSET(0xA20C9A0)
#define AA2CE9CA39385FF5_F7DEF20507E835EE_OFFSET UNITYSDK_OFFSET(0xA20BCA0)
#define AA2CE9CA39385FF5_FA08C696C59CDB32_OFFSET UNITYSDK_OFFSET(0xA20CDF0)
#define AA2CE9CA39385FF5_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA20EAB0)
#define AA2CE9CA39385FF5_FA985611C74878CF_OFFSET UNITYSDK_OFFSET(0xA20BBA0)
#define AA2CE9CA39385FF5_FB14EAEA5AE5BB87_OFFSET UNITYSDK_OFFSET(0xA20DDE0)
#define AA2CE9CA39385FF5_FCEDE5E49B32ADD8_OFFSET UNITYSDK_OFFSET(0xA20D970)
#define AA2CE9CA39385FF5_FE2BF9150DDFF93C_OFFSET UNITYSDK_OFFSET(0xA20E050)
#define AA2CE9CA39385FF5__CTOR_OFFSET UNITYSDK_OFFSET(0xA20CDE0)

inline static constexpr unsigned int AA2CE9CA39385FF5_TypeDefinitionIndex = 24212;

class AA2CE9CA39385FF5 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* FEE9FA0BF20A3B99; // 0x0
	// static const ::System::String* BDC34A3BD7520334; // 0x0
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentArbiterName, ::System::Object*>* A6E0AEB9990EB807; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::System::Object*>* A5E1F59AE3C85BAD; // 0x18
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentArbiterName, ::System::Object*>* F480897746FFD5CB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5__CTOR_OFFSET))(this);
	}

	::System::Void A773B4B6BD992791(::miHoYo::HYG::AI::WorldIncidentArbiter* BC673B9B22ED930B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiter*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_A773B4B6BD992791_OFFSET))(this, BC673B9B22ED930B);
	}

	static ::System::Boolean A3E8B38F31331AB2(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_A3E8B38F31331AB2_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::Boolean FA985611C74878CF(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_FA985611C74878CF_OFFSET))(E72BDBB74FF9E4A2);
	}

	::miHoYo::HYG::AI::WorldIncidentArbiter* F7DEF20507E835EE(::miHoYo::HYG::AI::WorldIncidentArbiterName FAE6586675689656)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiterName))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_F7DEF20507E835EE_OFFSET))(this, FAE6586675689656);
	}

	static ::miHoYo::HYG::AI::WorldIncidentArbiter* B28482AFA788210C(::System::String* EE7BAD7D08F5004D)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentArbiter*(*)(::System::String*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_B28482AFA788210C_OFFSET))(EE7BAD7D08F5004D);
	}

	static ::System::Boolean B1C00E0C613FB156(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::AI::WorldIncidentSpawnerName& A1E1B71E66D67BF5)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::AI::WorldIncidentSpawnerName&))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_B1C00E0C613FB156_OFFSET))(F3750C4E81B54C2E, A1E1B71E66D67BF5);
	}

	::System::Void F42BBB1BB6BA4F6A(::miHoYo::HYG::AI::WorldIncidentSpawner* BE45B03E4E3F63E0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentSpawner*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_F42BBB1BB6BA4F6A_OFFSET))(this, BE45B03E4E3F63E0);
	}

	static ::Il2CppArray<::System::String*>* B8B4BE80CEEC0CE7()
	{
		return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_B8B4BE80CEEC0CE7_OFFSET))();
	}

	static ::System::String* FA08C696C59CDB32(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_FA08C696C59CDB32_OFFSET))(F3750C4E81B54C2E);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::AI::WorldIncidentSpawner* A31BDB1F61D7C2D2(::miHoYo::HYG::AI::WorldIncidentSpawnerName A1E1B71E66D67BF5)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentSpawner*(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentSpawnerName))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_A31BDB1F61D7C2D2_OFFSET))(this, A1E1B71E66D67BF5);
	}

	static ::System::Void FCEDE5E49B32ADD8(::Il2CppArray<::System::String*>* E66ED2E64471D08F, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::System::String*>* BBB33C28938177D0, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentArbiterName, ::System::String*>* FDCF56FEEA9506B7)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentArbiterName, ::System::String*>*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_FCEDE5E49B32ADD8_OFFSET))(E66ED2E64471D08F, BBB33C28938177D0, FDCF56FEEA9506B7);
	}

	static ::miHoYo::HYG::AI::WorldIncidentSpawner* EEAAACF472DC30EA(::System::String* EE7BAD7D08F5004D)
	{
		return ((::miHoYo::HYG::AI::WorldIncidentSpawner*(*)(::System::String*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_EEAAACF472DC30EA_OFFSET))(EE7BAD7D08F5004D);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::AA2CE9CA39385FF5_InitializeArbiterResult FE2BF9150DDFF93C(::miHoYo::HYG::AI::WorldIncidentArbiterName FAE6586675689656, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentArbiterName, ::System::String*>* A84E47E10F46DE37, ::System::Int32 E3E8032704B0B815)
	{
		return ((::AA2CE9CA39385FF5_InitializeArbiterResult(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiterName, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentArbiterName, ::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_FE2BF9150DDFF93C_OFFSET))(this, FAE6586675689656, A84E47E10F46DE37, E3E8032704B0B815);
	}

	static ::System::Boolean BC627C7CF1214FC6(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::AI::WorldIncidentArbiterName& FAE6586675689656)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::AI::WorldIncidentArbiterName&))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_BC627C7CF1214FC6_OFFSET))(F3750C4E81B54C2E, FAE6586675689656);
	}

	::AA2CE9CA39385FF5_InitializeSpawnerResult FB14EAEA5AE5BB87(::miHoYo::HYG::AI::WorldIncidentSpawnerName A1E1B71E66D67BF5, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::System::String*>* F255DCD7383F6F44)
	{
		return ((::AA2CE9CA39385FF5_InitializeSpawnerResult(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::System::String*>*))((::PBYTE)hIl2Cpp + AA2CE9CA39385FF5_FB14EAEA5AE5BB87_OFFSET))(this, A1E1B71E66D67BF5, F255DCD7383F6F44);
	}
};
