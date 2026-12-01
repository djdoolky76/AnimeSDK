#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/JDBCEBNDPDL.h"

#define EPKBHCOBFBD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x12F38CE0)
#define EPKBHCOBFBD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x12F38D70)
#define EPKBHCOBFBD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x12F38E00)
#define EPKBHCOBFBD__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F38C60)
#define EPKBHCOBFBD__CTOR_OFFSET UNITYSDK_OFFSET(0x12F38CD0)

inline static constexpr unsigned int EPKBHCOBFBD_TypeDefinitionIndex = 45374;

class EPKBHCOBFBD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x141; // 0x0
	::System::Boolean MEEIHGEOOJK; // 0x20
	::System::Byte _padding0[0x3];
	::JDBCEBNDPDL DFLNIIGPILA; // 0x24
	::System::Single LEMAHEODJHD; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPKBHCOBFBD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBHCOBFBD__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBHCOBFBD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBHCOBFBD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::JDBCEBNDPDL EDLHIBBHHIK, ::System::Single HFAHNEFJOKN, ::System::Boolean LLCGHICMNMH)
	{
		return ((::System::Void(*)(::PVOID, ::JDBCEBNDPDL, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + EPKBHCOBFBD_PJPMNEMEHCJ_OFFSET))(this, EDLHIBBHHIK, HFAHNEFJOKN, LLCGHICMNMH);
	}
};
