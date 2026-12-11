#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAF179C8C80C3286.h"
#include "unitysdk/BDC1D91C43AE8125.h"
#include "unitysdk/E6EBD2E31239726F.h"
#include "unitysdk/EA6CA28CD208690C.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionSpatialType.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"

#define FD9BFB33736BB40D_AB09E559E26072C0_OFFSET UNITYSDK_OFFSET(0xB863DC0)
#define FD9BFB33736BB40D_B2EA47B632761BC6_OFFSET UNITYSDK_OFFSET(0xB863C30)
#define FD9BFB33736BB40D_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xB863B90)

inline static constexpr unsigned int FD9BFB33736BB40D_TypeDefinitionIndex = 9130;

struct alignas(4) FD9BFB33736BB40D
{
	::miHoYo::HYG::UGC::Region::RegionId F41F14E9A76ED938; // 0x10
	::miHoYo::HYG::UGC::Region::RegionSpatialType A730F429B61391CE; // 0x18
	::System::Byte _padding0[0x4];
	::BDC1D91C43AE8125 BEA6CF45042B3D45; // 0x20
	::EA6CA28CD208690C A13EF8F38E531BE4; // 0x58
	::miHoYo::HYG::UGC::Region::RegionType B028FCC67FC33841; // 0x60
	::BAF179C8C80C3286 A7BAF66987C573FA; // 0x64
	::E6EBD2E31239726F AF6DA5C596311C3E; // 0x6C

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9BFB33736BB40D_F1B304E66804104C_OFFSET))(this);
	}

	/*
	::System::Boolean B2EA47B632761BC6(::FD9BFB33736BB40D EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::FD9BFB33736BB40D))((::PBYTE)hIl2Cpp + FD9BFB33736BB40D_B2EA47B632761BC6_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	::System::Void AB09E559E26072C0(::FD9BFB33736BB40D EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D))((::PBYTE)hIl2Cpp + FD9BFB33736BB40D_AB09E559E26072C0_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
