#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMEMAHOLPB.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DHEFNGHKNPN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HEAILKHNHMH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x178B3DC0)
#define HEAILKHNHMH_HDBEEFFNOKO_OFFSET UNITYSDK_OFFSET(0x178B3DB0)
#define HEAILKHNHMH_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x178B3B10)
#define HEAILKHNHMH_LHKMFPPNMOJ_OFFSET UNITYSDK_OFFSET(0x178B3DA0)
#define HEAILKHNHMH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x178B3970)
#define HEAILKHNHMH_MPABOAAFKDC_OFFSET UNITYSDK_OFFSET(0x178B3A00)
#define HEAILKHNHMH_OKBAEONCBOE_OFFSET UNITYSDK_OFFSET(0x178B3A70)
#define HEAILKHNHMH__CTOR_OFFSET UNITYSDK_OFFSET(0x178B3A60)

inline static constexpr unsigned int HEAILKHNHMH_TypeDefinitionIndex = 62558;

class HEAILKHNHMH : public ::FGMEMAHOLPB
{
public:
	::MoleMole::Config::CampType _IDNKIKJIADH_k__BackingField; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAILKHNHMH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAILKHNHMH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MPABOAAFKDC(::System::String* BEHPOJDCHPG, ::System::Int32 HKCECHLFECN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HEAILKHNHMH_MPABOAAFKDC_OFFSET))(this, BEHPOJDCHPG, HKCECHLFECN);
	}

	::System::Void OKBAEONCBOE(::System::String* JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HEAILKHNHMH_OKBAEONCBOE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 KLNPEOLMEPD, ::DHEFNGHKNPN* EABOFIEFIDM, ::System::UInt32 PKLIAJEGGJO, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single BDKLBPDBMGM, ::MoleMole::Config::CampType AHIMGFFIFBF, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* DLAIJBLNIIA, ::System::Int32 AFIGEKDGGDN, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::MoleMole::Config::CampType IBKHJCHCJEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DHEFNGHKNPN*, ::System::UInt32, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Config::CampType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + HEAILKHNHMH_KEEAOKKEBJL_OFFSET))(this, KLNPEOLMEPD, EABOFIEFIDM, PKLIAJEGGJO, LHCBBLIBCLL, BDKLBPDBMGM, AHIMGFFIFBF, DLAIJBLNIIA, AFIGEKDGGDN, MOILNIDNJKG, IBKHJCHCJEL);
	}

	::MoleMole::Config::CampType LHKMFPPNMOJ()
	{
		return ((::MoleMole::Config::CampType(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAILKHNHMH_LHKMFPPNMOJ_OFFSET))(this);
	}

	::System::Void HDBEEFFNOKO(::MoleMole::Config::CampType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + HEAILKHNHMH_HDBEEFFNOKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEAILKHNHMH_DDIGBPNLHBD_OFFSET))(this);
	}
};
