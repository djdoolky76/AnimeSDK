#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TabletopGameType.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"

class AC83E0DCE5388798;
namespace Proto { class TabletopGameAllInfoNotify; }
namespace Proto { class TabletopGameDeskChangeNotify; }
namespace Proto { class TabletopGameDeskInfo; }
namespace Proto { class TutuCardPlaySyncNotify; }
namespace Proto { class TutuCardSettleNotify; }
namespace Proto { class TutuCardUiActionNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class TuTuTabletopGameplayData; }

#define A7E398E5A4E21166_A0B50F6DC23760FC_OFFSET UNITYSDK_OFFSET(0x86ED100)
#define A7E398E5A4E21166_AD9042D1A61E439E_OFFSET UNITYSDK_OFFSET(0x86EA090)
#define A7E398E5A4E21166_AE7C639478093D5D_OFFSET UNITYSDK_OFFSET(0x86EA5C0)
#define A7E398E5A4E21166_B283809632558CB6_OFFSET UNITYSDK_OFFSET(0x86EAAE0)
#define A7E398E5A4E21166_B461B929592E9E84_OFFSET UNITYSDK_OFFSET(0x86EB560)
#define A7E398E5A4E21166_B90DD9078530588F_OFFSET UNITYSDK_OFFSET(0x86EB290)
#define A7E398E5A4E21166_BA76B4FD00E60639_OFFSET UNITYSDK_OFFSET(0x86ECCA0)
#define A7E398E5A4E21166_BD47AF37F9D2D67A_OFFSET UNITYSDK_OFFSET(0x86EA6C0)
#define A7E398E5A4E21166_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0x86EBB00)
#define A7E398E5A4E21166_E2290CC4C7646927_OFFSET UNITYSDK_OFFSET(0x86EB860)
#define A7E398E5A4E21166_E9600D1908CC0D19_OFFSET UNITYSDK_OFFSET(0x86EC830)
#define A7E398E5A4E21166_E9C587AA87821CD1_OFFSET UNITYSDK_OFFSET(0x86EB080)
#define A7E398E5A4E21166_EB616CFB5A515B61_OFFSET UNITYSDK_OFFSET(0x86EAA20)
#define A7E398E5A4E21166_EEF377391DC895BB_OFFSET UNITYSDK_OFFSET(0x86EB7A0)
#define A7E398E5A4E21166_EF5E1F4D091BAE91_OFFSET UNITYSDK_OFFSET(0x86EAF50)
#define A7E398E5A4E21166_F2F5EC00BEECCE2A_OFFSET UNITYSDK_OFFSET(0x86EC5E0)
#define A7E398E5A4E21166_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x86EAD20)
#define A7E398E5A4E21166_FCEE74BC42F4D20F_OFFSET UNITYSDK_OFFSET(0x86EC4B0)
#define A7E398E5A4E21166_FE9A0BE396FF9FDA_OFFSET UNITYSDK_OFFSET(0x86E9F40)
#define A7E398E5A4E21166_FF21F9C4CF89F1E5_OFFSET UNITYSDK_OFFSET(0x86EC9E0)
#define A7E398E5A4E21166__CTOR_OFFSET UNITYSDK_OFFSET(0x86EBAA0)

inline static constexpr unsigned int A7E398E5A4E21166_TypeDefinitionIndex = 19062;

class A7E398E5A4E21166
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::TabletopGameType, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::AC83E0DCE5388798*>*>* EC2B178CD85E8260; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E398E5A4E21166__CTOR_OFFSET))(this);
	}

	::System::Boolean FE9A0BE396FF9FDA(::miHoYo::HYG::Entities::TabletopGameType F001312809ED3B48, ::System::UInt64 A06ECDEF61E35A0C, ::AC83E0DCE5388798*& BACB65BC18C3FD0D)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType, ::System::UInt64, ::AC83E0DCE5388798*&))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_FE9A0BE396FF9FDA_OFFSET))(this, F001312809ED3B48, A06ECDEF61E35A0C, BACB65BC18C3FD0D);
	}

	::System::Void AD9042D1A61E439E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_AD9042D1A61E439E_OFFSET))(this);
	}

	::System::Boolean AE7C639478093D5D(::miHoYo::HYG::Entities::TabletopGameType A8E697767B371991, ::System::UInt64 A06ECDEF61E35A0C, ::miHoYo::HYG::Entities::TuTuTabletopGameplayData*& BACB65BC18C3FD0D)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType, ::System::UInt64, ::miHoYo::HYG::Entities::TuTuTabletopGameplayData*&))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_AE7C639478093D5D_OFFSET))(this, A8E697767B371991, A06ECDEF61E35A0C, BACB65BC18C3FD0D);
	}

	::System::Void BD47AF37F9D2D67A(::Proto::TabletopGameDeskChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskChangeNotify*))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_BD47AF37F9D2D67A_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F9F7B2FD87445509(::miHoYo::HYG::Entities::TabletopGameType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_F9F7B2FD87445509_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void E9C587AA87821CD1(::Proto::TabletopGameAllInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameAllInfoNotify*))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_E9C587AA87821CD1_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean B90DD9078530588F(::System::UInt64 A06ECDEF61E35A0C, ::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_B90DD9078530588F_OFFSET))(this, A06ECDEF61E35A0C, AADD0D3A1538740E);
	}

	static ::System::Void EF5E1F4D091BAE91(::AC83E0DCE5388798* BACB65BC18C3FD0D)
	{
		return ((::System::Void(*)(::AC83E0DCE5388798*))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_EF5E1F4D091BAE91_OFFSET))(BACB65BC18C3FD0D);
	}

	::System::Void B461B929592E9E84(::Proto::TutuCardUiActionNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionNotify*))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_B461B929592E9E84_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E2290CC4C7646927(::Proto::TutuCardSettleNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSettleNotify*))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_E2290CC4C7646927_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void B283809632558CB6(::System::UInt64 A84261C19D1FB119, ::Proto::TabletopGameDeskInfo* A693B67DCEF46328, ::miHoYo::HYG::Entities::TabletopGameType A32C1D1948B933F1)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::Proto::TabletopGameDeskInfo*, ::miHoYo::HYG::Entities::TabletopGameType))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_B283809632558CB6_OFFSET))(this, A84261C19D1FB119, A693B67DCEF46328, A32C1D1948B933F1);
	}

	::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_E02CCE0EDC69518B_OFFSET))(this);
	}

	::System::Boolean FCEE74BC42F4D20F(::miHoYo::HYG::Entities::TabletopGameType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_FCEE74BC42F4D20F_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void F2F5EC00BEECCE2A(::Proto::TutuCardPlaySyncNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlaySyncNotify*))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_F2F5EC00BEECCE2A_OFFSET))(this, E05ADB366E3A07DE);
	}

	static ::miHoYo::HYG::Entities::TuTuTabletopGameplayData* EEF377391DC895BB()
	{
		return ((::miHoYo::HYG::Entities::TuTuTabletopGameplayData*(*)())((::PBYTE)hIl2Cpp + A7E398E5A4E21166_EEF377391DC895BB_OFFSET))();
	}

	::System::Boolean E9600D1908CC0D19(::miHoYo::HYG::Entities::TabletopGameType F001312809ED3B48, ::System::UInt64 A06ECDEF61E35A0C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType, ::System::UInt64))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_E9600D1908CC0D19_OFFSET))(this, F001312809ED3B48, A06ECDEF61E35A0C);
	}

	::System::Boolean FF21F9C4CF89F1E5(::System::UInt64 A06ECDEF61E35A0C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_FF21F9C4CF89F1E5_OFFSET))(this, A06ECDEF61E35A0C);
	}

	::System::Boolean BA76B4FD00E60639(::System::UInt32 ACF09B6FA755231F, ::System::UInt32 EFA74F6BD2AF080D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_BA76B4FD00E60639_OFFSET))(this, ACF09B6FA755231F, EFA74F6BD2AF080D);
	}

	::System::Boolean A0B50F6DC23760FC(::miHoYo::HYG::Entities::TabletopGameType F001312809ED3B48, ::System::UInt64 A06ECDEF61E35A0C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType, ::System::UInt64))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_A0B50F6DC23760FC_OFFSET))(this, F001312809ED3B48, A06ECDEF61E35A0C);
	}

	static ::System::Boolean EB616CFB5A515B61(::Proto::TabletopGameType A8E697767B371991, ::miHoYo::HYG::Entities::TabletopGameType& A32C1D1948B933F1)
	{
		return ((::System::Boolean(*)(::Proto::TabletopGameType, ::miHoYo::HYG::Entities::TabletopGameType&))((::PBYTE)hIl2Cpp + A7E398E5A4E21166_EB616CFB5A515B61_OFFSET))(A8E697767B371991, A32C1D1948B933F1);
	}
};
