#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/F0DD5E06F66DDD5E.h"
#include "unitysdk/System/Nullable_1.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define EC5F559E95867136_B06D2109F94B82E6_OFFSET UNITYSDK_OFFSET(0x865B5D0)
#define EC5F559E95867136_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0x865B8C0)
#define EC5F559E95867136_B7AADD4E1903A1FB_OFFSET UNITYSDK_OFFSET(0x865B960)
#define EC5F559E95867136_E06D27ADFDE02251_OFFSET UNITYSDK_OFFSET(0x865BA20)
#define EC5F559E95867136_E1F700C09647EBD1_OFFSET UNITYSDK_OFFSET(0x865BB20)
#define EC5F559E95867136_F602A3B698C88752_OFFSET UNITYSDK_OFFSET(0x865B5E0)
#define EC5F559E95867136_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0x865BD70)
#define EC5F559E95867136__CTOR_OFFSET UNITYSDK_OFFSET(0x865B900)

inline static constexpr unsigned int EC5F559E95867136_TypeDefinitionIndex = 341;

class EC5F559E95867136 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::UGC::Region::RegionId>* A5235AF21FC0171D; // 0x10
	::miHoYo::HYG::UGC::Region::RegionId A7DB8B4E4C7ED9B2; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC5F559E95867136__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::UGC::Region::RegionId B06D2109F94B82E6()
	{
		return ((::miHoYo::HYG::UGC::Region::RegionId(*)(::PVOID))((::PBYTE)hIl2Cpp + EC5F559E95867136_B06D2109F94B82E6_OFFSET))(this);
	}

	::System::Void F602A3B698C88752(::miHoYo::HYG::UGC::Region::RegionId EBFE1D853DD534B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + EC5F559E95867136_F602A3B698C88752_OFFSET))(this, EBFE1D853DD534B5);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EC5F559E95867136_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Void B7AADD4E1903A1FB(::miHoYo::HYG::UGC::Region::RegionId E0269E5F9E9BECF6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + EC5F559E95867136_B7AADD4E1903A1FB_OFFSET))(this, E0269E5F9E9BECF6);
	}

	::System::Boolean E06D27ADFDE02251(::miHoYo::HYG::UGC::Region::RegionId& B047D8644A566BBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId&))((::PBYTE)hIl2Cpp + EC5F559E95867136_E06D27ADFDE02251_OFFSET))(this, B047D8644A566BBB);
	}

	::System::Nullable_1<::F0DD5E06F66DDD5E> E1F700C09647EBD1(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::System::Int32 BA1E7E8D4408259D)
	{
		return ((::System::Nullable_1<::F0DD5E06F66DDD5E>(*)(::PVOID, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32))((::PBYTE)hIl2Cpp + EC5F559E95867136_E1F700C09647EBD1_OFFSET))(this, A222199C001ABD4D, BA1E7E8D4408259D);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EC5F559E95867136_F93A652DB2833EC8_OFFSET))(this);
	}
};
