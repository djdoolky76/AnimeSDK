#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/F0DD5E06F66DDD5E.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace miHoYo::HYG::UGC::Region { class Region; }

#define EE60D6BFCE49B91B_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xBBC7CB0)
#define EE60D6BFCE49B91B_E06D27ADFDE02251_OFFSET UNITYSDK_OFFSET(0xBBC7E40)
#define EE60D6BFCE49B91B_E1F700C09647EBD1_OFFSET UNITYSDK_OFFSET(0xBBC7CD0)
#define EE60D6BFCE49B91B_F93A652DB2833EC8_OFFSET UNITYSDK_OFFSET(0xBBC7E30)
#define EE60D6BFCE49B91B__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC7CC0)

inline static constexpr unsigned int EE60D6BFCE49B91B_TypeDefinitionIndex = 10247;

class EE60D6BFCE49B91B : public ::System::Object
{
public:
	// static const ::System::Single F1768BE398C64FCE; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE60D6BFCE49B91B__CTOR_OFFSET))(this);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE60D6BFCE49B91B_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Nullable_1<::F0DD5E06F66DDD5E> E1F700C09647EBD1(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::System::Int32 BA1E7E8D4408259D)
	{
		return ((::System::Nullable_1<::F0DD5E06F66DDD5E>(*)(::PVOID, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32))((::PBYTE)hIl2Cpp + EE60D6BFCE49B91B_E1F700C09647EBD1_OFFSET))(this, A222199C001ABD4D, BA1E7E8D4408259D);
	}

	::System::Int32 F93A652DB2833EC8()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EE60D6BFCE49B91B_F93A652DB2833EC8_OFFSET))(this);
	}

	::System::Boolean E06D27ADFDE02251(::miHoYo::HYG::UGC::Region::RegionId& B047D8644A566BBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId&))((::PBYTE)hIl2Cpp + EE60D6BFCE49B91B_E06D27ADFDE02251_OFFSET))(this, B047D8644A566BBB);
	}
};
