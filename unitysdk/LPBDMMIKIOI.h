#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LPBDMMIKIOI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x131D94D0)
#define LPBDMMIKIOI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x131D95D0)
#define LPBDMMIKIOI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x131D9560)
#define LPBDMMIKIOI__CCTOR_OFFSET UNITYSDK_OFFSET(0x131D9450)
#define LPBDMMIKIOI__CTOR_OFFSET UNITYSDK_OFFSET(0x131D94C0)

inline static constexpr unsigned int LPBDMMIKIOI_TypeDefinitionIndex = 43975;

class LPBDMMIKIOI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xF0; // 0x0
	::System::UInt32 CGNOHMFOIBB; // 0x20
	::System::Byte _padding0[0x4];
	::System::Double DGDBNIMDNJN; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPBDMMIKIOI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBDMMIKIOI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBDMMIKIOI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 HHEDIHJFNLP, ::System::Double GDGDKOFNHAO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Double))((::PBYTE)hIl2Cpp + LPBDMMIKIOI_PJPMNEMEHCJ_OFFSET))(this, HHEDIHJFNLP, GDGDKOFNHAO);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBDMMIKIOI_KNGGFBIANFE_OFFSET))(this);
	}
};
