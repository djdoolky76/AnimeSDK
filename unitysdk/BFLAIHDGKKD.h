#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGPBLAHCEPF.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define BFLAIHDGKKD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7A2920)
#define BFLAIHDGKKD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7A2910)

inline static constexpr unsigned int BFLAIHDGKKD_TypeDefinitionIndex = 83196;

struct alignas(8) BFLAIHDGKKD
{
	::System::UInt32 EEKNOJMBONC; // 0x10
	::System::UInt32 LEILFADCEFG; // 0x14
	::System::Int32 GGLIGPNLEEP; // 0x18
	::System::Byte _padding0[0x4];
	::MoleMole::Battle::Entity* EEBGKEBJIOD; // 0x20
	::BGPBLAHCEPF HCEKENMFBMP; // 0x28
	::System::Int32 CEBEDIOLBHM; // 0x2C

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLAIHDGKKD_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLAIHDGKKD_BAFJFFOCDAC_OFFSET))(this);
	}
};
