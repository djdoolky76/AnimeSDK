#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAF179C8C80C3286.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define BAA556FBCBD30A13_B66548787463DC38_OFFSET UNITYSDK_OFFSET(0xA164D80)
#define BAA556FBCBD30A13_BDB4384278AAB6CB_OFFSET UNITYSDK_OFFSET(0xA1651A0)
#define BAA556FBCBD30A13_EDF5982E12FC42A0_OFFSET UNITYSDK_OFFSET(0xA165490)
#define BAA556FBCBD30A13_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA165050)
#define BAA556FBCBD30A13__CTOR_OFFSET UNITYSDK_OFFSET(0xA164FA0)

inline static constexpr unsigned int BAA556FBCBD30A13_TypeDefinitionIndex = 23965;

class BAA556FBCBD30A13 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::BAF179C8C80C3286>* EAF0D5F6B5431811; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>* A4D76D6B7B79C0E7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA556FBCBD30A13__CTOR_OFFSET))(this);
	}

	::System::Void B66548787463DC38()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA556FBCBD30A13_B66548787463DC38_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA556FBCBD30A13_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean BDB4384278AAB6CB(::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>*& F556B093A67E3FC1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionId>*&))((::PBYTE)hIl2Cpp + BAA556FBCBD30A13_BDB4384278AAB6CB_OFFSET))(this, F556B093A67E3FC1);
	}

	::System::Void EDF5982E12FC42A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA556FBCBD30A13_EDF5982E12FC42A0_OFFSET))(this);
	}
};
