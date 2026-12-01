#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/KKGLEKGOMPJ.h"

#define BOGHGJDHOJB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x181B40C0)
#define BOGHGJDHOJB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x181B41A0)
#define BOGHGJDHOJB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x181B4150)
#define BOGHGJDHOJB__CCTOR_OFFSET UNITYSDK_OFFSET(0x181B4040)
#define BOGHGJDHOJB__CTOR_OFFSET UNITYSDK_OFFSET(0x181B40B0)

inline static constexpr unsigned int BOGHGJDHOJB_TypeDefinitionIndex = 81825;

class BOGHGJDHOJB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x69; // 0x0
	::KKGLEKGOMPJ DNAJPNGGKGF; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOGHGJDHOJB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGHGJDHOJB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGHGJDHOJB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::KKGLEKGOMPJ DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::KKGLEKGOMPJ))((::PBYTE)hIl2Cpp + BOGHGJDHOJB_PJPMNEMEHCJ_OFFSET))(this, DNAJPNGGKGF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGHGJDHOJB_KNGGFBIANFE_OFFSET))(this);
	}
};
