#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MOBLHIKKLHA.h"

namespace System { class String; }

#define NHJCAPNCLNC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x161BEF70)
#define NHJCAPNCLNC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x161BEEE0)
#define NHJCAPNCLNC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x161BEFB0)
#define NHJCAPNCLNC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x161BF040)
#define NHJCAPNCLNC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x161BEDE0)
#define NHJCAPNCLNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x161BEE60)
#define NHJCAPNCLNC__CTOR_OFFSET UNITYSDK_OFFSET(0x161BEED0)

inline static constexpr unsigned int NHJCAPNCLNC_TypeDefinitionIndex = 59608;

class NHJCAPNCLNC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x84; // 0x0
	::System::UInt32 NOICEIEJALE; // 0x20
	::MOBLHIKKLHA DGNKBEHOKLO; // 0x24
	::System::UInt32 KDOPDEOMNFP; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHJCAPNCLNC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJCAPNCLNC__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJCAPNCLNC_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJCAPNCLNC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJCAPNCLNC_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJCAPNCLNC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MOBLHIKKLHA JJDLHCJOHID, ::System::UInt32 HJCGMCBJIIM, ::System::UInt32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::MOBLHIKKLHA, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NHJCAPNCLNC_PJPMNEMEHCJ_OFFSET))(this, JJDLHCJOHID, HJCGMCBJIIM, LCEPGOEFNCI);
	}
};
