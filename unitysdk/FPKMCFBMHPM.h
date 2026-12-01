#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define FPKMCFBMHPM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x140710A0)
#define FPKMCFBMHPM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14071130)
#define FPKMCFBMHPM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x140711C0)
#define FPKMCFBMHPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14071010)
#define FPKMCFBMHPM__CTOR_OFFSET UNITYSDK_OFFSET(0x14071080)

inline static constexpr unsigned int FPKMCFBMHPM_TypeDefinitionIndex = 74149;

class FPKMCFBMHPM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x130; // 0x0
	::System::String* GLNINJLIKFM; // 0x20
	::System::Boolean DPMKFADCNAJ; // 0x28
	::System::Boolean LCOMBNOMMIO; // 0x29

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPKMCFBMHPM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKMCFBMHPM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKMCFBMHPM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKMCFBMHPM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* MNPBLPBBLED, ::System::Boolean MJEFIJHKCHD, ::System::Boolean EHHOLEMPBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FPKMCFBMHPM_PJPMNEMEHCJ_OFFSET))(this, MNPBLPBBLED, MJEFIJHKCHD, EHHOLEMPBHJ);
	}
};
