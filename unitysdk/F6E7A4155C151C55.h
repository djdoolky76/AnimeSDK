#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/StarExploreModule/StarExploreData_StarSeaProgress.h"

namespace Proto { class CountProgress; }
namespace Proto { class Item; }
namespace Proto { class NpcStellarSeaDataNotify; }
namespace Proto { class StellarSeaAllCollectionsNotify; }
namespace Proto { class StellarSeaCollectionsUpdateNotify; }
namespace Proto { class StellarSeaInGameDataNotify; }
namespace Proto { class StellarSeaStarAllCollectionsNotify; }
namespace Proto { class StellarSeaStarCollectionUpdateNotify; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarExploreModule { class StarExploreData; }

#define F6E7A4155C151C55_A0BA54CFA793112F_OFFSET UNITYSDK_OFFSET(0x86CBE00)
#define F6E7A4155C151C55_A3BE519BC9D68F33_OFFSET UNITYSDK_OFFSET(0x86CA1F0)
#define F6E7A4155C151C55_A655EB797040892E_OFFSET UNITYSDK_OFFSET(0x86C9B60)
#define F6E7A4155C151C55_A6E8C32D9F802769_OFFSET UNITYSDK_OFFSET(0x86C9EE0)
#define F6E7A4155C151C55_A8FBC744ECB5ED54_OFFSET UNITYSDK_OFFSET(0x86C9FA0)
#define F6E7A4155C151C55_A936D3B7DD8CA1C9_OFFSET UNITYSDK_OFFSET(0x86C9D30)
#define F6E7A4155C151C55_A9A8271887740A89_OFFSET UNITYSDK_OFFSET(0x86CB870)
#define F6E7A4155C151C55_AEBB7576C2D4DAFD_OFFSET UNITYSDK_OFFSET(0x86CADC0)
#define F6E7A4155C151C55_AECCE51327448A1F_OFFSET UNITYSDK_OFFSET(0x86CBD40)
#define F6E7A4155C151C55_B09A4FF2FFDF8925_OFFSET UNITYSDK_OFFSET(0x86CA9C0)
#define F6E7A4155C151C55_B3379F3D9767D673_OFFSET UNITYSDK_OFFSET(0x86CBED0)
#define F6E7A4155C151C55_B3617E0DF7E37810_OFFSET UNITYSDK_OFFSET(0x86CBFA0)
#define F6E7A4155C151C55_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x86C9D20)
#define F6E7A4155C151C55_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x86CA400)
#define F6E7A4155C151C55_B5DA2F789D6E90AC_OFFSET UNITYSDK_OFFSET(0x86CABA0)
#define F6E7A4155C151C55_B8044303BE5CB725_OFFSET UNITYSDK_OFFSET(0x86CAAE0)
#define F6E7A4155C151C55_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x86C94D0)
#define F6E7A4155C151C55_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x86CBEC0)
#define F6E7A4155C151C55_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x86CA350)
#define F6E7A4155C151C55_ED7DE191EFFBBC68_OFFSET UNITYSDK_OFFSET(0x86CAD00)
#define F6E7A4155C151C55_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x86C9580)
#define F6E7A4155C151C55_EE0B14EAC3A3B664_OFFSET UNITYSDK_OFFSET(0x86CB030)
#define F6E7A4155C151C55_EE6E7ABAE25FC965_OFFSET UNITYSDK_OFFSET(0x86CB0F0)
#define F6E7A4155C151C55_EFC6F44EAF86ECDE_OFFSET UNITYSDK_OFFSET(0x86CAC50)
#define F6E7A4155C151C55_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x86C9C70)
#define F6E7A4155C151C55__CTOR_OFFSET UNITYSDK_OFFSET(0x86C93A0)

inline static constexpr unsigned int F6E7A4155C151C55_TypeDefinitionIndex = 1971;

class F6E7A4155C151C55 : public ::miHoYo::HYG::BaseModule
{
public:
	::miHoYo::HYG::StarExploreModule::StarExploreData* EB3D29D207BD18CA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* F24778DAB98790B4; // 0x18
	::System::Collections::Generic::List_1<::Proto::Item*>* AE86580C02FDCA36; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void A936D3B7DD8CA1C9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_A936D3B7DD8CA1C9_OFFSET))(this);
	}

	::System::Void A6E8C32D9F802769(::Proto::StellarSeaCollectionsUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCollectionsUpdateNotify*))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_A6E8C32D9F802769_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Boolean A8FBC744ECB5ED54()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_A8FBC744ECB5ED54_OFFSET))(this);
	}

	::System::Void A655EB797040892E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_A655EB797040892E_OFFSET))(this);
	}

	::System::Void A3BE519BC9D68F33(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_A3BE519BC9D68F33_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_E84542482F940AEF_OFFSET))(this);
	}

	::System::UInt32 B09A4FF2FFDF8925(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_B09A4FF2FFDF8925_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Void B8044303BE5CB725(::Proto::NpcStellarSeaDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaDataNotify*))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_B8044303BE5CB725_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Collections::Generic::List_1<::System::Object*>* B5DA2F789D6E90AC()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_B5DA2F789D6E90AC_OFFSET))(this);
	}

	::System::Boolean EFC6F44EAF86ECDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_EFC6F44EAF86ECDE_OFFSET))(this);
	}

	::System::Void ED7DE191EFFBBC68(::Proto::StellarSeaInGameDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameDataNotify*))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_ED7DE191EFFBBC68_OFFSET))(this, E05ADB366E3A07DE);
	}

	::Proto::CountProgress* AEBB7576C2D4DAFD()
	{
		return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_AEBB7576C2D4DAFD_OFFSET))(this);
	}

	::System::Void EE0B14EAC3A3B664(::Proto::StellarSeaAllCollectionsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaAllCollectionsNotify*))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_EE0B14EAC3A3B664_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>* EE6E7ABAE25FC965()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_EE6E7ABAE25FC965_OFFSET))(this);
	}

	::System::UInt32 A9A8271887740A89(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_A9A8271887740A89_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void AECCE51327448A1F(::Proto::StellarSeaStarCollectionUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectionUpdateNotify*))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_AECCE51327448A1F_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A0BA54CFA793112F(::Proto::StellarSeaStarAllCollectionsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarAllCollectionsNotify*))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_A0BA54CFA793112F_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_E174CFD1411E0310_OFFSET))(this);
	}

	::miHoYo::HYG::StarExploreModule::StarExploreData_StarSeaProgress B3379F3D9767D673()
	{
		return ((::miHoYo::HYG::StarExploreModule::StarExploreData_StarSeaProgress(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_B3379F3D9767D673_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* B3617E0DF7E37810()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E7A4155C151C55_B3617E0DF7E37810_OFFSET))(this);
	}
};
