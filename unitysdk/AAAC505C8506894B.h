#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F0DD5E06F66DDD5E.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace miHoYo::HYG::UGC::Region { class Region; }

#define AAAC505C8506894B_AC2AE7D18F93F529_OFFSET UNITYSDK_OFFSET(0xC6AEEF0)
#define AAAC505C8506894B_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xC6AEF00)
#define AAAC505C8506894B_E06D27ADFDE02251_OFFSET UNITYSDK_OFFSET(0xC6AEF10)
#define AAAC505C8506894B_E1F700C09647EBD1_OFFSET UNITYSDK_OFFSET(0xC6AECF0)
#define AAAC505C8506894B_ECB5DB49C5E0BCEF_OFFSET UNITYSDK_OFFSET(0xC6AEBE0)
#define AAAC505C8506894B_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xC6AEE10)
#define AAAC505C8506894B__CTOR_OFFSET UNITYSDK_OFFSET(0xC6AEE20)

inline static constexpr unsigned int AAAC505C8506894B_TypeDefinitionIndex = 13773;

class AAAC505C8506894B : public ::System::Object
{
public:
	::Il2CppArray<::miHoYo::HYG::UGC::Region::RegionType>* FF8B12A31466C178; // 0x10
	::System::Int32 B28EDFEEE839695D; // 0x18
	::System::Boolean F3A5B8C9FA4D49AC; // 0x1C
	::System::Byte _padding0[0x3];
	::F0DD5E06F66DDD5E E92E616C9B368720; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAC505C8506894B__CTOR_OFFSET))(this);
	}

	::System::Boolean ECB5DB49C5E0BCEF(::miHoYo::HYG::UGC::Region::RegionType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionType))((::PBYTE)hIl2Cpp + AAAC505C8506894B_ECB5DB49C5E0BCEF_OFFSET))(this, F001312809ED3B48);
	}

	::System::Nullable_1<::F0DD5E06F66DDD5E> E1F700C09647EBD1(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::System::Int32 BA1E7E8D4408259D)
	{
		return ((::System::Nullable_1<::F0DD5E06F66DDD5E>(*)(::PVOID, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32))((::PBYTE)hIl2Cpp + AAAC505C8506894B_E1F700C09647EBD1_OFFSET))(this, A222199C001ABD4D, BA1E7E8D4408259D);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAC505C8506894B_F93A652DB2833EC8_OFFSET))(this);
	}

	::System::Void AC2AE7D18F93F529(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAAC505C8506894B_AC2AE7D18F93F529_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAC505C8506894B_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Boolean E06D27ADFDE02251(::miHoYo::HYG::UGC::Region::RegionId& B047D8644A566BBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId&))((::PBYTE)hIl2Cpp + AAAC505C8506894B_E06D27ADFDE02251_OFFSET))(this, B047D8644A566BBB);
	}
};
