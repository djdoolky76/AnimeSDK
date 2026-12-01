#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPIBPACJENP.h"
#include "unitysdk/System/ValueType.h"

class CPOHAHLNHEO;
namespace System { class String; }

#define BOMLEPNLDKC_IKICAMFPBKO_OFFSET UNITYSDK_OFFSET(0x840D70)
#define BOMLEPNLDKC_PFKOLJKPEJI_OFFSET UNITYSDK_OFFSET(0x840CD0)

inline static constexpr unsigned int BOMLEPNLDKC_TypeDefinitionIndex = 47539;

struct alignas(8) BOMLEPNLDKC
{
	::CPIBPACJENP OEJPNLCNPDA; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 AMJJAPKJLID; // 0x18
	::System::String* FPOJGAPEPJK; // 0x20
	::System::String* IDECGKDAKOC; // 0x28
	::CPOHAHLNHEO* JMMJDIEEOJF; // 0x30

	/*
	::System::Boolean PFKOLJKPEJI(::BOMLEPNLDKC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOMLEPNLDKC))((::PBYTE)hIl2Cpp + BOMLEPNLDKC_PFKOLJKPEJI_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	::System::Boolean IKICAMFPBKO(::BOMLEPNLDKC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOMLEPNLDKC))((::PBYTE)hIl2Cpp + BOMLEPNLDKC_IKICAMFPBKO_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
